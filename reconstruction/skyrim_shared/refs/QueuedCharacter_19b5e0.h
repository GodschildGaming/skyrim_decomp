// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141420000_c_o2.cpp:435
// QueuedCharacter: EXE_RTTI; that this destructor belongs to the class is a guess (low)
// QueuedReference: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedResource19b5e0, QueuedResourcePointer, refCount, object, reference, resource2E0, resource2E8, unk000: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A counted object the task waits for.
class QueuedResource19b5e0
{
public:
    virtual ~QueuedResource19b5e0();  // 00

    // volatile: several threads count references with interlocked operations
    volatile long refCount;  // 08
};

// Holds one reference to such an object.
class QueuedResourcePointer
{
public:
    ~QueuedResourcePointer()
    {
        QueuedResource19b5e0* held = object;
        if (held)
        {
            // References are counted from several threads.
            const long left = _InterlockedDecrement(&held->refCount);
            if (left == 0)
            {
                delete held;
            }
        }
    }

    QueuedResource19b5e0* object;  // 00
};

class QueuedReference
{
public:
    ~QueuedReference();  // callee at 0x1930e0

    std::uint8_t unk000[0x2E0];  // 000
};

// The load task of an actor. The class has type information in the image, so it is polymorphic; this view has the offsets of its members only.
class QueuedCharacter
{
public:
    ~QueuedCharacter();

    QueuedReference       reference;    // 000
    QueuedResourcePointer resource2E0;  // 2E0
    QueuedResourcePointer resource2E8;  // 2E8
};
static_assert(sizeof(QueuedCharacter) == 0x2F0, "QueuedCharacter size");
