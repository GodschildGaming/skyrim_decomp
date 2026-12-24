// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AttachDistant3DTask_19bda0: CRASHLOGGER_PDB(59818@2026.10.24); local view of AttachDistant3DTask
// BSTask_19bda0: CRASHLOGGER_PDB(59818@2026.10.24); local view of BSTask
// Counted_19bda0, DeleteThis, DecRef, refCount, Unk00, CountedPtr_19bda0, ptr, unk08, unk10, unk18, distant: GUESS(low)
// _InterlockedDecrement: OBSERVED; compiler intrinsic of the reference count drop
#pragma once

#include <cstdint>
#include <intrin.h>

// Partial view of the counted object: a virtual release in slot 1 and the reference count.
class Counted_19bda0
{
public:
    virtual void Unk00();
    virtual void DeleteThis();

    // Drops one reference and releases the object with the last one.
    void DecRef()
    {
        // intrinsic: the count is shared between threads, so it changes atomically
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    // volatile: the interlocked intrinsic takes a pointer to volatile long
    volatile long refCount;  // 08
};

// An owning pointer to a counted object.
struct CountedPtr_19bda0
{
    // Releases the reference it holds.
    ~CountedPtr_19bda0()
    {
        if (ptr) {
            ptr->DecRef();
        }
    }

    Counted_19bda0* ptr;  // 00
};

// Partial view of BSTask: its virtual destructor and size.
class BSTask_19bda0
{
public:
    virtual ~BSTask_19bda0();  // callee at 0xfc26b0

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

class AttachDistant3DTask_19bda0 : public BSTask_19bda0
{
public:
    AttachDistant3DTask_19bda0();

    CountedPtr_19bda0 distant;  // 20
};
static_assert(sizeof(AttachDistant3DTask_19bda0) == 0x28, "AttachDistant3DTask_19bda0 size");
