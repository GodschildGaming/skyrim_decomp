// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources; sibling sources cited for a resemblance only).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the including units use; other names as labelled; inline bodies are original unless credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmartPointer (:8, :13, :42, :59, :66, :107, :113, :166 and :178 of include/RE/B/BSTSmartPointer.h; an assignment and a reset share the new object before the old one is let go); BSIntrusiveRefCounted::IncRef and DecRef (include/RE/B/BSIntrusiveRefCounted.h:13 and :19); BSSpinLock::Unlock, BSSpinLockGuard (src/RE/B/BSAtomic.cpp:54, :103 and :109); BSTScatterTable iterator, begin, end, size and do_find (include/RE/B/BSTHashMap.h:168, :181, :268 to :277 and :432); BSTArray front, back, data, begin, end, empty, clear, push_back and pop_back (include/RE/B/BSTArray.h:480 to :557); BSTSmallSharedArray operator[], data, empty and size (include/RE/B/BSTArray.h:719 to :751; empty is the other way round there) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT). NonNullString is shaped like NonNullString27b620 of the merged skyrim_shared/forms/TESObjectANIO_27b620.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:43 resembles BSTSmartPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cc0000_3_f4.cpp:654 resembles const_iterator::operator++ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_8_f4_mbsscraparray-bstarray.cpp:249 resembles BSTArray::~BSTArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1104 resembles BSTArray::begin, :1105 resembles BSTArray::end (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_a_o2.cpp:324 resembles BSTArray::back (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14021f2b0.cpp:15 resembles BSTArray::Reserve (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_8_o2.cpp:110 resembles BSTArray::clear (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_b_f4_mbsscraparray-bstarrayheap-bstarray.cpp:84 resembles BSTArray::push_back (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_2_f4.cpp:479 resembles BSTSmallSharedArray::~BSTSmallSharedArray, :485 resembles BSTSmallSharedArray::operator=, :504 resembles BSTSmallSharedArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// ClassTypeLeaf17eed0, ClassTypeLeaf17eed0::QClassType: as in the merged unmapped/leaves/ClassTypeLeaf17eed0.h, labelled there
// BSFixedString, MemoryManager, AutoMemContext: declared and labelled in the included bscore headers
// VMHandle, VMStackID, VMTypeID, BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock, BSSpinLock::_owningThread, BSSpinLock::_lockCount, BSSpinLockGuard, BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard, BSSpinLockGuard::_lock, BSIntrusiveRefCounted, BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef, BSIntrusiveRefCounted::_refCount, BSTSmartPointer, BSTSmartPointer::BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::~BSTSmartPointer, BSTSmartPointer::reset, BSTSmartPointer::get, BSTSmartPointer::_ptr, BSTScatterTable, Entry::next, BSTScatterTable::const_iterator, const_iterator::const_iterator, BSTScatterTable::begin, BSTScatterTable::end, BSTScatterTable::size, BSTScatterTable::do_find, BSTScatterTable::_pad00, BSTScatterTable::_capacity, BSTScatterTable::_free, BSTScatterTable::_good: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTable::_sentinel, BSTScatterTable::_entries, BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, IAllocatorFunctor::~IAllocatorFunctor, BSTArrayBase::BSTArrayBase, BSTArrayBase::~BSTArrayBase, BSTArrayBase::_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor::Allocate, BSTArrayAllocatorFunctor::Reallocate, BSTArrayAllocatorFunctor::Deallocate, BSTArray, BSTArray::BSTArray, BSTArray::~BSTArray, BSTArray::data, BSTArray::size, BSTArray::empty, BSTArray::begin, BSTArray::end, BSTArray::front, BSTArray::back, BSTArray::pop_back, BSTArray::clear, BSTArray::push_back, BSTSmallSharedArray, BSTSmallSharedArray::BSTSmallSharedArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmallSharedArray::~BSTSmallSharedArray, BSTSmallSharedArray::size, BSTSmallSharedArray::empty, BSTSmallSharedArray::data, BSTSmallSharedArray::_size, BSScrapArrayAllocator, BSScrapArrayAllocator::_allocator, BSScrapArrayAllocator::_data, BSScrapArrayAllocator::_capacity, BSScrapArray, BSTEventSource, BSTEventSource::SendEvent, BSTEventSource::sinks, BSTEventSource::pendingRegisters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource::pendingUnregisters, BSTEventSource::lock, BSTEventSource::notifying, BSTFreeListElem, BSTFreeListElem::elem, BSTFreeListElem::next, BSTFreeList, BSTFreeList::~BSTFreeList, BSTFreeList::lock, BSTFreeList::pad0C, BSTFreeList::free, BSTStaticFreeList, BSTStaticFreeList::elems, BSTMessageQueue, BSTMessageQueue::~BSTMessageQueue, BSTMessageQueue::Push, BSTMessageQueue::TryPush, BSTMessageQueue::Pop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTMessageQueue::TryPop, BSTCommonMessageQueue, BSTCommonMessageQueue::Push, BSTCommonMessageQueue::TryPush, BSTCommonMessageQueue::Pop, BSTCommonMessageQueue::TryPop, BSTCommonMessageQueue::PushInternal, BSTCommonMessageQueue::PopInternal, BSTCommonMessageQueue::lock, BSTCommonMessageQueue::pad0C, BSTCommonLLMessageQueue, BSTCommonLLMessageQueue::freeList, BSTCommonLLMessageQueue::head, BSTCommonLLMessageQueue::tail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTCommonStaticMessageQueue, BSTCommonStaticMessageQueue::queueBuffer, BSTCommonStaticMessageQueue::numEntries, BSTCommonStaticMessageQueue::pushIdx, BSTCommonStaticMessageQueue::popIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmallSharedArray::clear, BSTSmallSharedArray::push_back, BSTSmallSharedArray::erase, BSTSmallSharedArray::_capacity, BSTSmallSharedArray::_local, NonNullString, NonNullString::NonNullString, FormatString, ScriptMemoryContext, ScriptMemoryContext::kScriptGeneralContext, ScriptMemoryContext::kScriptTaskletContext, ScriptMemoryContext::kScriptValueContext, ScriptMemoryContext::kScriptBindingContext: GUESS(low)
// BSSpinLockGuard_199fa0, BSSpinLockGuard_199fa0::BSSpinLockGuard_199fa0, BSSpinLockGuard_199fa0::~BSSpinLockGuard_199fa0, BSSpinLockGuard_199fa0::_lock, BSTSmartPointer::TryAcquire, BSTSmartPointer::TryRelease, GetCRC32, BSTScatterTable::Entry, Entry::key, Entry::value, const_iterator::GetKey, const_iterator::_entry, const_iterator::_end, BSTScatterTable::ConstructEntry, BSTScatterTable::_alloc, BSTHashMapHeader: GUESS(low)
// BSTHashMapHeader::_unk00, BSTHashMap::Lookup, BSTHashMap::Remove, BSTArrayHeapAllocator::Deallocate, BSTArrayHeapAllocator::_pad0C, BSTArrayBase::_pad04, BSTArrayAllocatorFunctor::_allocator, BSTArray::Reserve, BSTArray::SetSize, BSTArray::CopyTo, BSTArray::RemoveItems, BSTArray::ConstructElement, BSTSmallSharedArray::DeallocateElements, BSTSmallSharedArray::ForEach, BSTSmallSharedArray::_heap: GUESS(low)
// BSScrapArrayAllocator::Deallocate, BSScrapArrayAllocator::_pad14: GUESS(low)
// NoOpPreviousValueFunctor, BSTScatterTable::SetAtImpl, BSTArrayBase::AddUninitialized, BSTArrayBase::SetAllocSize: SYMBOLS(tesv-2013-map)
// BSTHashMap, BSTArrayAllocatorFunctor, BSTArrayAllocatorFunctor::BSTArrayAllocatorFunctor: EXE_RTTI
// a_rhs, a_size, a_pauseAttempts, a_lock, a_key, a_entry, a_next, a_value, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, a_capacity, a_count, a_event, a_obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameters
// a_text, a_buffer, a_format, a_object, a_hash, a_end, a_previous, a_functor, a_newCapacity, a_allocator, a_to, a_index, a_element, a_elements: GUESS(low); parameters
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"

using VMHandle = std::uint64_t;
using VMStackID = std::uint32_t;
using VMTypeID = std::uint32_t;

// Hands out the pool's shared empty string.
class ClassTypeLeaf17eed0
{
public:
    static const BSFixedString& QClassType();  // callee at 0x17eed0
};

// A pooled string that is never null: a missing text becomes the shared empty string.
class NonNullString : public BSFixedString
{
public:
    // Starts as the empty string.
    NonNullString() :
        BSFixedString(ClassTypeLeaf17eed0::QClassType())
    {
    }

    // Takes the text, or the empty string when there is none.
    NonNullString(const char* a_text) :
        BSFixedString(a_text)
    {
        if (!a_text) {
            BSFixedString::operator=(ClassTypeLeaf17eed0::QClassType());
        }
    }

    // Shares the pool entry of another string.
    NonNullString& operator=(const BSFixedString& a_rhs)
    {
        BSFixedString::operator=(a_rhs);
        return *this;
    }
};
static_assert(sizeof(NonNullString) == 0x8, "NonNullString size");

// Writes a formatted string into a buffer.
// noexcept: 0x149a140 calls it outside every range of its exception table
int FormatString(char* a_buffer, std::size_t a_size, const char* a_format, ...) noexcept;  // callee at 0x118990

// The headings the script system books its allocations under.
enum ScriptMemoryContext : std::uint32_t
{
    kScriptGeneralContext = 20,
    kScriptTaskletContext = 21,
    kScriptValueContext = 22,
    kScriptBindingContext = 24
};

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive lock that spins until its owner lets go.
// NOTE: bscore/BSSpinLock.h declares Lock without noexcept, which gives 0x14bd7d0 other exception tables.
class BSSpinLock
{
public:
    // noexcept: 0x14bd7d0 takes four locks in a row and keeps no unwind state for the ones it already holds
    void Lock(std::uint32_t a_pauseAttempts) noexcept;  // callee at 0x1b4d80

    void Unlock()
    {
        // Order the ownership check after earlier loads.
        _mm_lfence();
        if (_owningThread == GetCurrentThreadId()) {
            if (_lockCount == 1) {
                _owningThread = 0;
                // Publish the cleared owner before releasing the lock.
                _mm_mfence();
                // Release the last acquisition atomically.
                _InterlockedCompareExchange(&_lockCount, 0, 1);
            } else {
                // Drop just one level of recursive ownership.
                _InterlockedDecrement(&_lockCount);
            }
        }
    }

private:
    unsigned long _owningThread;  // 00
    long          _lockCount;     // 04
};

// Holds a spin lock while it lives.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) :
        _lock(&a_lock)
    {
        _lock->Lock(0);
    }

    ~BSSpinLockGuard()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

private:
    BSSpinLock* _lock;  // 00
};

// The same guard for the units that call its constructor.
// NOTE: the merged bscore/BSSpinLockGuard_199fa0.h declares the same constructor, also noexcept. It cannot be included here: its class has the
// name of the guard above, and its BSSpinLock is the one whose Lock is not noexcept.
class BSSpinLockGuard_199fa0
{
public:
    // noexcept: 0x149a2d0 and 0x149a3c0 call it outside every range of their exception tables
    explicit BSSpinLockGuard_199fa0(BSSpinLock& a_lock) noexcept;  // callee at 0x199fa0

    ~BSSpinLockGuard_199fa0()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

private:
    BSSpinLock* _lock;  // 00
};

// The reference count that shared engine objects carry as a base class.
class BSIntrusiveRefCounted
{
public:
    // The count is shared across threads.
    std::uint32_t IncRef() { return static_cast<std::uint32_t>(_InterlockedIncrement(&_refCount)); }

    // The count is shared across threads.
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&_refCount)); }

private:
    // volatile: changed only through the interlocked intrinsics
    volatile long _refCount = 0;  // 00
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() :
        _ptr(nullptr)
    {
    }

    explicit BSTSmartPointer(T* a_object) :
        _ptr(a_object)
    {
        TryAcquire(_ptr);
    }

    BSTSmartPointer(const BSTSmartPointer& a_rhs) :
        _ptr(a_rhs._ptr)
    {
        TryAcquire(a_rhs._ptr);
    }

    ~BSTSmartPointer() { TryRelease(_ptr); }

    // Shares the other pointer's object first, then lets go of the old one.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs._ptr != _ptr) {
            T* previous = _ptr;
            T* object = a_rhs._ptr;
            TryAcquire(object);
            _ptr = object;
            TryRelease(previous);
        }
        return *this;
    }

    // Shares another object first, then lets go of the old one.
    void reset(T* a_object = nullptr)
    {
        if (a_object != _ptr) {
            T* previous = _ptr;
            TryAcquire(a_object);
            _ptr = a_object;
            TryRelease(previous);
        }
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }
    bool operator!=(const BSTSmartPointer& a_rhs) const { return _ptr != a_rhs._ptr; }

    static void TryAcquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRef();
        }
    }

    // The last holder deletes the object.
    static void TryRelease(T* a_object)
    {
        if (a_object && a_object->DecRef() == 0) {
            delete a_object;
        }
    }

private:
    T* _ptr;  // 00
};

// The hash of a key, as the scatter tables take it.
void GetCRC32(std::uint32_t& a_hash, std::uint32_t a_key);  // callee at 0xce2570
void GetCRC32(std::uint32_t& a_hash, std::uint64_t a_key);  // callee at 0xce25f0

// Told about a value that is about to be replaced, and does nothing with it.
template <class T>
struct NoOpPreviousValueFunctor
{
};

class ScrapHeap;

// A hash table whose colliding entries are chained inside one block.
template <class Key, class T>
class BSTScatterTable
{
public:
    struct Entry
    {
        Key    key;    // 00
        T      value;  // 08, 04 when key and value have 32-bit members only
        Entry* next;   // 10, 18 when the value takes two words
    };

    // Walks the used entries of the block.
    class const_iterator
    {
    public:
        const_iterator(Entry* a_entry, Entry* a_end) :
            _entry(a_entry),
            _end(a_end)
        {
        }

        Entry* operator->() const { return _entry; }

        // Copies out the key of the entry; an iterator without an entry leaves the target as it is.
        void GetKey(Key& a_key) const
        {
            if (_entry) {
                a_key = _entry->key;
            }
        }

        const_iterator& operator++()
        {
            do {
                ++_entry;
            } while (_entry < _end && !_entry->next);
            return *this;
        }

        bool operator!=(const const_iterator& a_rhs) const { return _entry != a_rhs._entry; }

        Entry* _entry;  // 00
        Entry* _end;    // 08
    };

    const_iterator begin() const
    {
        Entry* entry = nullptr;
        Entry* last = nullptr;
        if (_entries) {
            last = _entries + _capacity;
            bool found = false;
            entry = _entries;
            while (!found && entry < last) {
                if (entry->next) {
                    found = true;
                } else {
                    ++entry;
                }
            }
        }
        return const_iterator(entry, last);
    }

    const_iterator end() const
    {
        Entry* const last = _entries ? _entries + _capacity : nullptr;
        return const_iterator(last, last);
    }

    std::uint32_t size() const { return _capacity - _free; }

    // Fills an unused entry.
    static void ConstructEntry(Entry* a_entry, Entry* a_next, const Key& a_key, const T& a_value);

    // Stores a value under a key. The functor is shown the value it replaces.
    // Attached scripts: callee at 0x14c5c50.
    bool SetAtImpl(const Key& a_key, const T& a_value, NoOpPreviousValueFunctor<T>& a_previous);

    // Finds the entry of a key, or nothing.
    Entry* do_find(const Key& a_key) const
    {
        std::uint32_t hash;
        GetCRC32(hash, a_key);
        if (_entries) {
            Entry* entry = &_entries[hash & (_capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != _sentinel);
            }
        }
        return nullptr;
    }

    std::uint32_t  _pad00;     // 00
    std::uint32_t  _capacity;  // 04
    std::uint32_t  _free;      // 08
    std::uint32_t  _good;      // 0C
    const Entry*   _sentinel;  // 10
    ScrapHeap*     _alloc;     // 18, unused by tables of the process heap
    Entry*         _entries;   // 20
};

// The word in front of a map's table.
class BSTHashMapHeader
{
public:
    std::uint64_t _unk00;  // 00
};

// A table from keys to values.
template <class Key, class T>
class BSTHashMap : public BSTHashMapHeader, public BSTScatterTable<Key, T>
{
public:
    // Copies out the value of a key; returns whether the key was there.
    // Classes by name: callee at 0x14ca0d0. Attached scripts: compared: 0x14ca280.
    bool Lookup(const Key& a_key, T& a_value) const;

    // Takes a key out; returns whether it was there.
    // Attached scripts: callee at 0x14ccd70.
    bool Remove(const Key& a_key);

    // Takes a key out and hands its value over; returns whether the key was there.
    bool Remove(const Key& a_key, T& a_value);
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void Deallocate();  // callee at 0xce0ed0

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _pad0C;     // 0C
};

// How the growth step reaches the storage of the array it works for.
template <class Allocator>
class BSTArrayAllocatorFunctor;

// The element count of an engine array and the growth steps all arrays share.
class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;                                                                                     // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::int32_t a_backCopyCount, std::uint32_t a_elemSize) = 0;  // 01
        virtual void Deallocate() = 0;                                                                                                                               // 02
        virtual ~IAllocatorFunctor() {}                                                                                                                              // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Makes room for one more element; returns its index, or all bits set without room.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee at 0xce0a20

    // Moves the elements to a block for more of them; returns whether that worked.
    bool SetAllocSize(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_newCapacity, std::uint32_t a_elemSize);  // callee at 0xce0c10

    std::uint32_t _size;   // 00
    std::uint32_t _pad04;  // 04
};

template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) :
        _allocator(a_allocator)
    {
    }

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;                                                                                     // 00
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::int32_t a_backCopyCount, std::uint32_t a_elemSize) override;  // 01
    void Deallocate() override;                                                                                                                               // 02

private:
    Allocator* _allocator;  // 08
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    BSTArray() = default;

    ~BSTArray() { clear(); }

    T* data() const { return static_cast<T*>(_data); }
    std::uint32_t size() const { return _size; }
    bool empty() const { return _size == 0; }
    T* begin() const { return empty() ? nullptr : data(); }
    T* end() const { return empty() ? nullptr : data() + _size; }

    T& front() const { return data()[0]; }
    T& back() const { return data()[_size - 1]; }

    // Makes room for a number of elements; returns whether there is room.
    bool Reserve(std::uint32_t a_capacity)
    {
        if (this->_capacity < a_capacity) {
            return SetAllocSize(BSTArrayAllocatorFunctor<Allocator>(this), this->_capacity, a_capacity, sizeof(T));
        }
        return true;
    }

    // Adds or destroys elements at the end until the array has a number of them.
    bool SetSize(std::uint32_t a_size);

    // Makes an array with another allocator hold the same elements; returns whether there was room for them.
    template <class OtherAllocator>
    bool CopyTo(BSTArray<T, OtherAllocator>& a_to) const;

    // Takes elements out and closes the gap.
    // Suspended stacks: callee at 0x14ccb40.
    void RemoveItems(std::uint32_t a_index, std::uint32_t a_count);

    void pop_back()
    {
        const std::uint32_t last = _size - 1;
        data()[last].~T();
        --_size;
    }

    // Destroys the elements and gives the block back.
    void clear()
    {
        if (_data) {
            T* element = data();
            const std::uint32_t count = _size;
            for (std::uint32_t index = 0; index < count; ++index) {
                element[index].~T();
            }
            this->Deallocate();
            _size = 0;
        }
    }

    static void ConstructElement(T* a_element, const T& a_value) { new (a_element) T(a_value); }

    // Appends a copy of an element; without room the array stays as it is.
    std::uint32_t push_back(const T& a_value)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), this->_capacity, sizeof(T));
        if (index != 0xFFFFFFFF) {
            ConstructElement(data() + index, a_value);
        }
        return index;
    }

    // Appends an element that starts to share an object.
    template <class U>
    std::uint32_t push_back(U* a_object)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), this->_capacity, sizeof(T));
        if (index != 0xFFFFFFFF) {
            T* element = data() + index;
            new (element) T(a_object);
        }
        return index;
    }
};

// Picks the one inline element or the heap block of a shared small array.
template <class T>
class BSTSmallSharedArray
{
public:
    BSTSmallSharedArray() :
        _size(0),
        _capacity(0)
    {
    }

    ~BSTSmallSharedArray()
    {
        if (_size == 1) {
            _local.~T();
        }
    }

    // Takes over the other array's block, or shares its one element. The caller keeps the two arrays from both freeing a block.
    BSTSmallSharedArray& operator=(const BSTSmallSharedArray& a_rhs)
    {
        if (a_rhs._size == 1) {
            if (_size == 1) {
                _local = a_rhs._local;
            } else {
                new (&_local) T(a_rhs._local);
            }
        } else {
            if (_size == 1) {
                _local.~T();
            }
            _heap = a_rhs._heap;
        }
        _size = a_rhs._size;
        return *this;
    }

    std::uint32_t size() const { return _size; }
    bool empty() const { return _size == 0; }
    T* data() { return _size > 1 ? _heap : &_local; }
    T& operator[](std::uint32_t a_index) { return data()[a_index]; }

    // Destroys the elements and gives a heap block back.
    void clear()
    {
        if (_size == 1) {
            _local.~T();
        } else if (_size > 1) {
            for (std::uint32_t index = 0; index < _size; ++index) {
                _heap[index].~T();
            }
            DeallocateElements(_heap);
        }
        _capacity = 0;
        _size = 0;
    }

    static void DeallocateElements(T* a_elements) { MemoryManager::Instance().Deallocate(a_elements, false); }

    // Appends a copy of an element. The second element moves the first one to a heap block.
    void push_back(const T& a_value);

    // Takes one element out and closes the gap.
    void erase(std::uint32_t a_index);

    // Shows the elements to a functor until it has seen enough.
    // The finder of an attached object: callee at 0x14c3130.
    template <class Functor>
    std::uint32_t ForEach(Functor& a_functor);

    std::uint32_t _size;   // 00
    std::uint32_t _capacity;  // 04, the size when the elements are in the heap
    union
    {
        T* _heap;
        T  _local;
    };  // 08
};

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    _allocator = nullptr;  // 00
    void*         _data = nullptr;       // 08
    std::uint32_t _capacity = 0;         // 10
    std::uint32_t _pad14;                // 14
};

// A scratch array.
template <class T>
using BSScrapArray = BSTArray<T, BSScrapArrayAllocator>;

template <class Event>
class BSTEventSink;

// Tells its sinks about events.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);

    BSTArray<BSTEventSink<Event>*> sinks;                // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;     // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;   // 30
    BSSpinLock lock;                                     // 48
    bool notifying;                                      // 50
};

// One cell of a free list.
template <class T>
struct BSTFreeListElem
{
    char elem[sizeof(T)];      // 00
    BSTFreeListElem<T>* next;  // after the element
};

// Hands out cells for elements.
template <class T>
class BSTFreeList
{
public:
    virtual ~BSTFreeList();  // 00

    std::uint32_t lock;        // 08
    std::uint32_t pad0C;       // 0C
    BSTFreeListElem<T>* free;  // 10
};

// A free list that brings its cells.
template <class T, std::size_t SIZE>
class BSTStaticFreeList : public BSTFreeList<T>
{
public:
    BSTFreeListElem<T> elems[SIZE];  // 18
};

// A queue between threads.
template <class T>
class BSTMessageQueue
{
public:
    virtual ~BSTMessageQueue();          // 00
    virtual bool Push(T* a_obj) = 0;     // 01
    virtual bool TryPush(T* a_obj) = 0;  // 02
    virtual bool Pop(T* a_obj) = 0;      // 03
    virtual bool TryPop(T* a_obj) = 0;   // 04
};

// A queue under a lock word.
template <class T>
class BSTCommonMessageQueue : public BSTMessageQueue<T>
{
public:
    bool Push(T* a_obj) override;     // 01
    bool TryPush(T* a_obj) override;  // 02
    bool Pop(T* a_obj) override;      // 03
    bool TryPop(T* a_obj) override;   // 04
    virtual bool PushInternal(T* a_obj);  // 05
    virtual bool PopInternal(T* a_obj);   // 06

    std::uint32_t lock;   // 08
    std::uint32_t pad0C;  // 0C
};

// A queue whose elements are linked cells of a free list.
template <class T>
class BSTCommonLLMessageQueue : public BSTCommonMessageQueue<T>
{
public:
    BSTFreeList<T>* freeList;   // 10
    BSTFreeListElem<T>* head;   // 18
    BSTFreeListElem<T>** tail;  // 20
};

// A queue over a fixed ring of elements.
template <class T, std::size_t SIZE>
class BSTCommonStaticMessageQueue : public BSTCommonMessageQueue<T>
{
public:
    char queueBuffer[sizeof(T) * SIZE];  // 10
    std::uint32_t numEntries;            // after the ring
    std::uint32_t pushIdx;
    std::uint32_t popIdx;
};

