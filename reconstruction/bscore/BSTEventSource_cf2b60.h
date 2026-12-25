// Source exposure: mixed (binary-analysis, community headers, CrashLogger PDB names, sibling symbol data, sibling code).
// Code origin: original reconstruction; dispatch steps follow the accepted unit leaves/EventSourceSend_01 (leaves/BSTEventSource.h); the lock follows the community body and the array iterator is credited to a sibling, see below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSource, SendEvent, sinks, pendingRegisters, pendingUnregisters, lock, notifying, locker, wasNotifying, it: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSEventNotifyControl, kContinue, kStop, BSSpinLockGuard, BSSpinLockGuard::_lock, a_lock, attempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_pauseAttempts: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); shortened to a_pauses here
// QSize, QEmpty, Clear: SYMBOLS(fo4-pdb)
// SinkArray, Element, Add, ConstructItems, items, a_element, a_first, a_count, BSTArrayIterator, current, a_current, a_other, begin, end, last, result, index, currentThread, acquired, sleeps: GUESS(low) STANDIN
// UserEventEnabled: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the event type of the source at the start of ControlMap, whose control flags the only caller changes
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140219d00.cpp:315 BSTArrayIterator::operator* (may have been open while drafting, so it is credited as adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140219d00.cpp:318 BSTArrayIterator::operator++ (may have been open while drafting, so it is credited as adapted; CC0-1.0)
// Adapted bodies: BSTArrayIterator::operator* and operator++, see the sibling lines above; BSSpinLock::Lock and BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), in the form of the accepted unit bscore/BSSpinLockGuard_199fa0.
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../declarations/BSTEventSink.h"
#include "../skyrim/controls/MessageHandler_fdca20.h"
#include "BSSpinLock.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

enum class BSEventNotifyControl : int
{
    kContinue = 0,
    kStop = 1
};

// Takes the lock. The owner only adds a hold; another thread polls once, then sleeps until the count is zero.
inline void BSSpinLock::Lock(std::uint32_t a_pauses)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t sleeps = 0;
        // atomic: take the lock only while the count is zero
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // processor pause between the polls
                // atomic: retry the acquire while pausing
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            } while (!acquired && attempts < a_pauses);
            while (!acquired) {
                if (sleeps < 10000) {
                    ++sleeps;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // atomic: retry the acquire after each sleep
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            }
            _mm_lfence();  // load fence after the lock is taken
        }
        owningThread = currentThread;
        _mm_sfence();  // store fence after the owner is written
    }
}

// Holds a lock for the lifetime of the object.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) :
        _lock(a_lock)
    {
        _lock.Lock();
    }

    ~BSSpinLockGuard() { _lock.Unlock(); }

private:
    BSSpinLock& _lock;  // 00
};

// A position in an engine array.
template <class T>
class BSTArrayIterator
{
public:
    explicit BSTArrayIterator(T* a_current) :
        current(a_current)
    {
    }

    T& operator*() const { return *current; }

    BSTArrayIterator& operator++()
    {
        ++current;
        return *this;
    }

    bool operator!=(const BSTArrayIterator& a_other) const { return a_other.current != current; }

    T* current;  // 00
};

// An engine array of event sinks.
template <class Event>
class SinkArray : public BSTArray<BSTEventSink<Event>*, BSTArrayHeapAllocator>
{
public:
    std::uint32_t QSize() const { return this->iSize; }
    bool QEmpty() const { return this->iSize == 0; }

    typedef BSTEventSink<Event>* Element;

    BSTArrayIterator<Element> begin() { return BSTArrayIterator<Element>(QEmpty() ? nullptr : static_cast<Element*>(this->QBuffer())); }
    BSTArrayIterator<Element> end() { return BSTArrayIterator<Element>(QEmpty() ? nullptr : static_cast<Element*>(this->QBuffer()) + QSize()); }

    // Appends a copy of a sink pointer; returns its index, or kNotFound when there is no room.
    std::uint32_t Add(const Element& a_element)
    {
        const std::uint32_t index = this->AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), this->QAllocSize(), sizeof(Element));
        if (index != kNotFound) {
            ConstructItems(index, 1, a_element);
        }
        return index;
    }

    // Copies one value into a run of new elements.
    void ConstructItems(std::uint32_t a_first, std::uint32_t a_count, const Element& a_element)
    {
        Element* const items = static_cast<Element*>(this->QBuffer()) + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (&items[i]) Element(a_element);
        }
    }

    // Forgets the elements and keeps the block.
    void Clear()
    {
        if (this->QBuffer()) {
            this->iSize = 0;
        }
    }
};

// Passes events of one type to the sinks that registered for it.
template <class Event>
class BSTEventSource
{
public:
    // Adds the pending sinks, passes the event to each sink until one stops it, then removes the sinks that are waiting to be removed.
    void SendEvent(const Event* a_event)
    {
        BSSpinLockGuard locker(lock);
        const bool wasNotifying = notifying;
        notifying = true;
        if (!wasNotifying && !pendingRegisters.QEmpty()) {
            for (BSTEventSink<Event>*& sink : pendingRegisters) {
                if (sinks.Find(sink) == kNotFound) {
                    sinks.Add(sink);
                }
            }
            pendingRegisters.Clear();
        }

        BSTArrayIterator<BSTEventSink<Event>*> it = sinks.begin();
        const BSTArrayIterator<BSTEventSink<Event>*> last = sinks.end();
        BSEventNotifyControl result = BSEventNotifyControl::kContinue;
        for (; it != last && result == BSEventNotifyControl::kContinue; ++it) {
            if (pendingUnregisters.QEmpty() || pendingUnregisters.Find(*it) == kNotFound) {
                result = (*it)->ProcessEvent(a_event, this);
            }
        }

        notifying = wasNotifying;
        if (!wasNotifying && !pendingUnregisters.QEmpty()) {
            for (BSTEventSink<Event>*& sink : pendingUnregisters) {
                const std::uint32_t index = sinks.Find(sink);
                if (index != kNotFound) {
                    sinks.Erase(index, 1);
                }
            }
            pendingUnregisters.Clear();
        }
    }

    SinkArray<Event> sinks;               // 00
    SinkArray<Event> pendingRegisters;    // 18
    SinkArray<Event> pendingUnregisters;  // 30
    BSSpinLock lock;                      // 48
    bool notifying;                       // 50
};
static_assert(sizeof(BSTEventSource<void>) == 0x58, "event source size");

struct UserEventEnabled;
