// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling and the community layout; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_f4.cpp:950
// ProcessLists, KillInterfaceTempEffects: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTempEffect, interfaceEffects, interfaceEffectsLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectArray785240, SpinLockHolder785240, ClearEffects, allocator, count, lock, unk000: GUESS(low) STANDIN
// SpinLock6437f0: declared in skyrim_shared/world/SpinLock6437f0.h
// BSTArrayHeapAllocator, BSTArrayBase, NiPointer, NiRefObject: declared in bscore/BSTArray.h and gamebryo/nimain/NiPointer.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim_shared/world/SpinLock6437f0.h"

class BSTempEffect : public NiRefObject
{
};

// An engine array of counted effects.
struct EffectArray785240
{
    // Releases every effect, then frees the storage.
    void ClearEffects()
    {
        NiPointer<BSTempEffect>* effect = static_cast<NiPointer<BSTempEffect>*>(allocator.data);
        if (effect) {
            const std::uint32_t size = count.size;
            if (size) {
                std::size_t left = size;
                do {
                    effect->~NiPointer();
                    ++effect;
                } while (--left);
            }
            allocator.Free();
            count.size = 0;
        }
    }

    BSTArrayHeapAllocator allocator;  // 00
    BSTArrayBase          count;      // 10
};

// Holds a spin lock for its scope; a missing lock is skipped at the end.
class SpinLockHolder785240
{
public:
    explicit SpinLockHolder785240(SpinLock6437f0& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~SpinLockHolder785240()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    SpinLock6437f0* lock;  // 00
};

class ProcessLists
{
public:
    void KillInterfaceTempEffects();

private:
    std::uint8_t      unk000[0x128];         // 000
    EffectArray785240 interfaceEffects;      // 128
    SpinLock6437f0    interfaceEffectsLock;  // 140
};
