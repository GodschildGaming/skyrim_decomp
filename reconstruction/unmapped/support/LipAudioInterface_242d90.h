// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the release of the held entry follows the merged unit unmapped/support/Handle244f30.
// SPDX-License-Identifier: CC0-1.0
// LipSynchAnimDB, LipSynchAnimDB::LipAudioInterface, BSExternalAudioIO, BSExternalAudioIO::ExternalIOInterface: STANDIN EXE_RTTI
// Entry246fe0, Entry246fe0::state, Entry246fe0::CompareExchangeState, Global31a4300, Global31a4300::unk: GUESS(low); declared and labelled in the included merged headers FreeFunction_246fe0.h and Global31a4300.h
// ReleaseQueue242d90, ReleaseQueue242d90::Function246e80, ReleaseQueue242d90::Enqueue, ReleaseQueue242d90::unk00, ReleaseQueue242d90::flushCount, EntryManager242d90, EntryManager242d90::unk000, EntryManager242d90::queue: STANDIN GUESS(low)
// LipEntry242d90, LipEntry242d90::unk10, LipEntry242d90::content, LipEntry242d90::IsLoaded, LipContent242d90, LipContent242d90::unk00, LipContent242d90::stream, LipStream242d90, LipStream242d90::refCount, LipStream242d90::AddRef: STANDIN GUESS(low)
// EntryHandle242d90, EntryHandle242d90::EntryHandle242d90, EntryHandle242d90::~EntryHandle242d90, EntryHandle242d90::entry: STANDIN GUESS(low)
// kStateMask, kLoaded, kReleasing, kLastReference: GUESS(low); the first three values are named as in the merged unit LipSynchAnimDB_246c20.h
// Handle242a60: GUESS(low); the file identifier type of the merged unit FreeFunction_242a60.h, only named here
// Function242910: GUESS(low); the callee the merged unit FreeFunction_242a60.h declares as Process242a60 without a result; here its result and the entry it hands out are used
// Function242d90, a_file, a_stream, a_entry, a_order, status, held, loaded, last, manager, current, expected, done: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "FreeFunction_246fe0.h"

struct Handle242a60;

// What the caller receives: an object that starts with its reference count.
class LipStream242d90
{
public:
    // Takes one more reference.
    void AddRef()
    {
        // atomic increment: other threads may hold references too
        _InterlockedIncrement(&refCount);
    }

    long refCount;  // 00
};

class LipContent242d90
{
public:
    std::uint8_t    unk00[0x28];  // 00
    LipStream242d90 stream;       // 28
};
static_assert(offsetof(LipContent242d90, stream) == 0x28, "LipContent242d90::stream offset");

// A database entry with the content it was loaded with.
class LipEntry242d90 : public Entry246fe0
{
public:
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kLoaded = 0x30000000;
    static constexpr std::uint32_t kReleasing = 0x40000000;
    // the state word of a loaded entry with one reference left
    static constexpr long kLastReference = 0x30000001;

    // Whether the entry is in one of the two states in which its content is there.
    bool IsLoaded() const
    {
        const std::uint32_t current = static_cast<std::uint32_t>(state) & kStateMask;
        return current == kLoaded || current == kReleasing;
    }

    std::uint8_t      unk10[0x18];  // 10
    LipContent242d90* content;      // 28
};
static_assert(offsetof(LipEntry242d90, content) == 0x28, "LipEntry242d90::content offset");

// The queue of entries to drop. The merged header has the same queue; its declaration of the callee does not say that it cannot throw.
class ReleaseQueue242d90
{
public:
    // noexcept: the merged body of this callee (Obj246e80) only takes a spin lock and links a node, so nothing in it can throw;
    // the exception data of 0x242d90 agrees, as the destructor that makes the call has no terminate state
    void Function246e80(Entry246fe0* a_entry, std::int32_t a_order) noexcept;  // callee at 0x246e80, declared only

    // Queues an entry behind everything already counted.
    void Enqueue(Entry246fe0* a_entry) { Function246e80(a_entry, flushCount + 1); }

    std::uint8_t unk00[0x30];  // 00
    std::int32_t flushCount;   // 30
};
static_assert(offsetof(ReleaseQueue242d90, flushCount) == 0x30, "ReleaseQueue242d90::flushCount offset");

class EntryManager242d90
{
public:
    std::uint8_t       unk000[0x1F8];  // 000
    ReleaseQueue242d90 queue;          // 1F8
};
static_assert(offsetof(EntryManager242d90, queue) == 0x1F8, "EntryManager242d90::queue offset");

// Holds one reference to an entry.
class EntryHandle242d90
{
public:
    // Starts without an entry.
    EntryHandle242d90() :
        entry(nullptr)
    {}

    // Drops the reference. An entry that loses its last one is marked and handed to the manager.
    ~EntryHandle242d90()
    {
        LipEntry242d90* const last = entry;
        if (!last) {
            return;
        }
        EntryManager242d90* const manager = static_cast<EntryManager242d90*>(Global31a4300::unk);
        long current = last->state;
        bool done;
        do {
            const long expected = current;
            if (expected == LipEntry242d90::kLastReference) {
                current = last->CompareExchangeState(LipEntry242d90::kReleasing, expected);
                if (current == expected) {
                    manager->queue.Enqueue(entry);
                    return;
                }
                done = false;
            } else {
                current = last->CompareExchangeState(expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }

    LipEntry242d90* entry;  // 00
};

std::int32_t Function242910(Handle242a60* a_file, EntryHandle242d90* a_entry);  // callee at 0x242910, declared only

namespace BSExternalAudioIO
{
class ExternalIOInterface
{
public:
    // Declared only; slot 0 of the class in the image is a deleting destructor.
    virtual ~ExternalIOInterface();  // 00
    virtual std::int32_t Function242d90(Handle242a60* a_file, LipStream242d90** a_stream) = 0;  // 01
};
}

class LipSynchAnimDB
{
public:
    class LipAudioInterface : public BSExternalAudioIO::ExternalIOInterface
    {
    public:
        // Declared only, at 0x244650 in its deleting form.
        ~LipAudioInterface() override;  // 00
        std::int32_t Function242d90(Handle242a60* a_file, LipStream242d90** a_stream) override;  // 01, compared: 0x242d90
    };
};
