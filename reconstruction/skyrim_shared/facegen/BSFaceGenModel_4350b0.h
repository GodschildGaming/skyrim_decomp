// Source exposure: mixed (FNV sibling; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the smart pointer comes from reconstruction/gamebryo/nimain/NiPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=)
// NiPointer::operator=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSFaceGenModel, BSFaceGenModelMeshData, BSFaceGenModelMeshData::unk00, modelMeshData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the owner is inferred from the neighbouring functions and the member at 0x10
// BSFaceGenModel::Function4350b0, BSFaceGenModel::Function4351a0, BSFaceGenModel::useLock, BSFaceGenModelMeshData::model, BSFaceGenModelMeshData::entry, BSFaceGenModelMeshData::GetEntryObject, Model4350b0, Model4350b0::unk00, Model4350b0::object130, Entry4350b0, Entry4350b0::unk00, Entry4350b0::flags, Entry4350b0::unk10, Entry4350b0::data, Entry4350b0::IsReady, EntryData4350b0, EntryData4350b0::unk00, EntryData4350b0::object58, TryLockGuard4350b0, TryLock4350b0, taken, lock, locked, a_lock, a_object, kStateMask, kStateThree, kStateFour, state, guard: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../gamebryo/nimain/NiPointer.h"

// Takes the lock word if it is free; true if it did.
// volatile: the lock word is changed by other threads through interlocked intrinsics
inline bool TryLock4350b0(volatile long* a_lock)
{
    const bool taken = _InterlockedCompareExchange(a_lock, 1, 0) == 0;  // take the free lock atomically
    if (taken) {
        _mm_mfence();  // full fence after taking the lock
    }
    return taken;
}

// Takes a lock word if it is free and gives it back when it goes out of scope.
class TryLockGuard4350b0
{
public:
    // Tries once to take the lock.
    // volatile: the lock word is changed by other threads through interlocked intrinsics
    explicit TryLockGuard4350b0(volatile long* a_lock) :
        lock(a_lock),
        locked(TryLock4350b0(a_lock))
    {
    }

    // Frees the lock if this guard took it.
    ~TryLockGuard4350b0()
    {
        if (locked) {
            *lock = 0;
            _mm_mfence();  // full fence after releasing the lock
        }
    }

    // volatile: changed by other threads through interlocked intrinsics
    volatile long* lock;  // 00
    bool locked;          // 08
};

// The loaded model kept directly by the mesh data.
struct Model4350b0
{
    std::uint8_t unk00[0x130];  // 000
    NiRefObject* object130;     // 130
};

// What a ready resource entry points at.
struct EntryData4350b0
{
    std::uint8_t unk00[0x58];  // 00
    NiRefObject* object58;     // 58
};

// A shared resource entry with its load state in the flags.
struct Entry4350b0
{
    // True when the state bits of the flags are three or four.
    bool IsReady() const
    {
        constexpr std::uint32_t kStateMask = 0x70000000;
        constexpr std::uint32_t kStateThree = 0x30000000;
        constexpr std::uint32_t kStateFour = 0x40000000;
        const std::uint32_t state = flags.load(std::memory_order_relaxed) & kStateMask;
        return state == kStateThree || state == kStateFour;
    }

    std::uint8_t unk00[0x0C];  // 00
    // Atomic as a guess: the state is taken to be changed by loading threads.
    std::atomic<std::uint32_t> flags;  // 0C
    std::uint8_t unk10[0x18];  // 10
    EntryData4350b0* data;     // 28
};
static_assert(offsetof(Entry4350b0, data) == 0x28, "Entry4350b0::data offset");

struct BSFaceGenModelMeshData
{
    std::uint8_t unk00[0x10];  // 00
    Model4350b0* model;        // 10
    Entry4350b0* entry;        // 18

    // The object of the resource entry, or null while there is none to read.
    NiRefObject* GetEntryObject() const
    {
        if (entry && entry->IsReady() && entry->data) {
            return entry->data->object58;
        }
        return nullptr;
    }
};

class BSFaceGenModel : public NiRefObject
{
public:
    // Hands out the object of the directly held model; true if one was handed out.
    bool Function4350b0(NiPointer<NiRefObject>& a_object);  // compared: 0x4350b0

    // Hands out the object of the ready resource entry; true if one was handed out.
    bool Function4351a0(NiPointer<NiRefObject>& a_object);  // compared: 0x4351a0

    BSFaceGenModelMeshData* modelMeshData;  // 10
    // volatile: the lock word is shared between threads
    volatile long useLock;                  // 18
};
static_assert(offsetof(BSFaceGenModel, modelMeshData) == 0x10, "BSFaceGenModel::modelMeshData offset");
static_assert(offsetof(BSFaceGenModel, useLock) == 0x18, "BSFaceGenModel::useLock offset");
