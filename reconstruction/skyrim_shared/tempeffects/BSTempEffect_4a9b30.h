// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original original reconstruction from the pinned image listing
// BSTempEffect, Function4a9b30, TempEffectPtr, g_tempEffectCountA, g_tempEffectCountB, g_tempEffects, all fields/methods/params: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class BSTempEffect
{
public:
    virtual void Slot0();
    virtual void DeleteThis();

    // volatile: atomic reference count modified via interlocked operations
    volatile long refCount;     // 08
    std::uint8_t  unk0C[0x1C];  // 0C
    std::uint32_t id;           // 28

    struct TempEffectPtr
    {
        // Assigns a new temp effect pointer and updates intrusive reference counts.
        TempEffectPtr& operator=(BSTempEffect* a_rhs)
        {
            if (ptr != a_rhs) {
                BSTempEffect* old = ptr;
                if (a_rhs) {
                    // Increment reference count atomically for newly assigned temp effect.
                    _InterlockedIncrement(&a_rhs->refCount);
                }
                ptr = a_rhs;
                if (old) {
                    // Decrement reference count atomically and destroy previous temp effect when zero.
                    std::uint32_t count = _InterlockedDecrement(&old->refCount);
                    if (count == 0) {
                        old->DeleteThis();
                    }
                }
            }
            return *this;
        }

        BSTempEffect* ptr;  // 00
    };

    static bool Function4a9b30(TempEffectPtr& a_out, std::uint32_t a_id, bool a_useAltCount);  // compared: 0x4a9b30
};

extern std::uint32_t  g_tempEffectCountA;
extern std::uint32_t  g_tempEffectCountB;
extern BSTempEffect** g_tempEffects;
