// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SharedHandle1467070, Lock1467070, Get, LockedPointer1467070, ScopedLock1467070, object, block, lock, section, a_object, a_block: GUESS(low)
// Section1467070, Enter, Leave, ControlBlock1467070: GUESS(low); the two callees enter and leave a critical section
// Target1467070, Target1467130, Target14671f0: GUESS(low) STANDIN; the classes the handles lead to are not known
// unk00, unk08, unk10: GUESS(low); purposes unknown
#pragma once

#include <cstdint>

// The lock of a control block. No data members: partial view of Section1467070.
struct Section1467070
{
    void Enter();  // callee at 0x12ED490
    void Leave();  // callee at 0x12ED4A0
};

// Partial view of ControlBlock1467070: its lock.
struct ControlBlock1467070
{
    std::uint64_t  unk00;    // 00
    std::uint64_t  unk08;    // 08
    Section1467070 section;  // 10
};

// Holds the lock of a control block for a scope, if there is a block.
struct ScopedLock1467070
{
    explicit ScopedLock1467070(ControlBlock1467070* a_block) : block(a_block)
    {
        if (block) {
            block->section.Enter();
        }
    }

    // Leaves the lock again.
    ~ScopedLock1467070()
    {
        if (block) {
            block->section.Leave();
        }
    }

    ControlBlock1467070* block;  // 00
};

// An object whose lock is held; empty when the object is gone. The part that gives the lock back is not in this unit.
template <class T>
struct LockedPointer1467070
{
    LockedPointer1467070() : object(nullptr), block(nullptr) {}
    // Takes the lock of the object.
    LockedPointer1467070(T* a_object, ControlBlock1467070* a_block) : object(a_object), block(a_block)
    {
        if (block) {
            block->section.Enter();
        }
    }
    LockedPointer1467070(const LockedPointer1467070& a_other);

    T*                   object;  // 00
    ControlBlock1467070* block;   // 08
};

// A handle to an object that another thread can remove.
template <class T>
struct SharedHandle1467070
{
    LockedPointer1467070<T> Lock() const;

    // Reads the pointer under the lock.
    T* Get() const
    {
        if (!block) {
            return nullptr;
        }
        ScopedLock1467070 lock(block);
        return object;
    }

    T*                   object;  // 00
    ControlBlock1467070* block;   // 08
};

// Partial view of Target1467070: the control block with its lock.
struct Target1467070
{
    std::uint64_t        unk00;  // 00
    std::uint64_t        unk08;  // 08
    std::uint64_t        unk10;  // 10
    ControlBlock1467070* block;  // 18
};

// Partial view of Target1467130: the control block with its lock.
struct Target1467130
{
    std::uint64_t        unk00;  // 00
    std::uint64_t        unk08;  // 08
    std::uint64_t        unk10;  // 10
    ControlBlock1467070* block;  // 18
};

// Partial view of Target14671f0: the control block with its lock.
struct Target14671f0
{
    std::uint64_t        unk00;  // 00
    std::uint64_t        unk08;  // 08
    ControlBlock1467070* block;  // 10
};
