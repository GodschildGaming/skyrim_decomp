// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink, ScriptArchiveRegistered, BSResource::ArchiveRegisteredEvent: EXE_RTTI; class names as the image's type descriptors give them, as in the merged unit bsscript/ScriptArchiveRegistered_661110.h
// BSTEventSink::ProcessEvent, BSTEventSource, BSEventNotifyControl, BSEventNotifyControl::kContinue, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the sink's virtual at slot 0x01 (RE/B/BSTEvent.h); CrashLogger names the body at 0x662c90 Actor::IsGhost, a shared-slot name that does not fit a sink that reads an event, so it is not used
// BSIntrusiveRefCounted, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the count and the assignment the compared code uses are declared
// BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BSIntrusiveRefCounted.h
// BSIntrusiveRefCounted::refCount, BSIntrusiveRefCounted::unk04, BSTSmartPointer::ptr, incoming, previous: GUESS(low); named as in the merged shared header bscore/BSTSmartPointer.h
// Sharedec6230, Sharedec6230::unk08: GUESS(low) STANDIN; declared as in the merged unit bsscript/ScriptArchiveRegistered_661110.h
// ScriptArchiveRegistered::unk08: GUESS(low); as in the merged unit bsscript/ScriptArchiveRegistered_661110.h
// BSResource::ArchiveRegisteredEvent::archiveName, BSResource::ArchiveRegisteredEvent::archive: GUESS(low) STANDIN; the name the sink compares and the shared object it keeps
// Sharedec6230::Functionec6660, a_bytes: GUESS(low); the merged unit unmapped/leaves/Leafec6660.h names the empty body at 0xec6660 Leafec6660::Invoke without parameters; here it is called on the kept object with a byte count
// g_text1914330: GUESS(low); the archive name the sink waits for
// Setting, Setting::GetFloat, Setting::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the value at 0x08 read as a float (RE/S/Setting.h)
// g_setting20b5888: GUESS(low); a setting object whose float value, read as megabytes, gives the byte count
// Setting::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

// The reference count that shared engine objects carry as a base class.
class BSIntrusiveRefCounted
{
public:
    // Adds a reference.
    void IncRef() { _InterlockedIncrement(&refCount); }

    // Drops a reference and returns the count left.
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount)); }

    volatile long refCount;  // volatile: the interlocked intrinsics take a volatile long pointer
    std::uint32_t unk04;     // 04
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x8, "BSIntrusiveRefCounted size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Takes a reference to the new object before it gives back the one it held.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const incoming = a_rhs.ptr;
        T* const previous = ptr;
        if (incoming != previous) {
            if (incoming) {
                incoming->IncRef();
            }
            ptr = incoming;
            if (previous && previous->DecRef() == 0) {
                delete previous;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// An object shared by count; the holder frees it with the last reference.
class Sharedec6230 : public BSIntrusiveRefCounted
{
public:
    ~Sharedec6230();  // callee at 0xec6230
    void Functionec6660(std::int64_t a_bytes);  // callee at 0xec6660

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(Sharedec6230) == 0x50, "the size the holder frees");

// A game setting; only its float value is read.
class Setting
{
public:
    // Returns the float value.
    float GetFloat() const { return data; }

    std::uint8_t unk00[0x08];  // 00
    float        data;         // 08
};
static_assert(offsetof(Setting, data) == 0x08, "Setting::data offset");

extern Setting    g_setting20b5888;
extern const char g_text1914330[];

enum class BSEventNotifyControl : int
{
    kContinue = 0
};

template <class Event>
class BSTEventSource;

namespace BSResource
{
    struct ArchiveRegisteredEvent
    {
        const char*                   archiveName;  // 00
        BSTSmartPointer<Sharedec6230> archive;      // 08
    };
    static_assert(offsetof(ArchiveRegisteredEvent, archive) == 0x08, "ArchiveRegisteredEvent::archive offset");
}

template <class Event>
class BSTEventSink;

template <>
class BSTEventSink<BSResource::ArchiveRegisteredEvent>
{
public:
    virtual ~BSTEventSink() {}  // 00
    virtual BSEventNotifyControl ProcessEvent(const BSResource::ArchiveRegisteredEvent* a_event,
                                              BSTEventSource<BSResource::ArchiveRegisteredEvent>*) = 0;  // 01
};

class ScriptArchiveRegistered : public BSTEventSink<BSResource::ArchiveRegisteredEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const BSResource::ArchiveRegisteredEvent* a_event,
                                      BSTEventSource<BSResource::ArchiveRegisteredEvent>*) override;  // 01

    BSTSmartPointer<Sharedec6230> unk08;  // 08
};
static_assert(offsetof(ScriptArchiveRegistered, unk08) == 0x08, "ScriptArchiveRegistered::unk08 offset");
