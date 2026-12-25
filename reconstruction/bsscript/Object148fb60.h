// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_d_o2.cpp:819
// Adapted bodies: Lock and Unlock follow the cited sibling.
// Object148fb60, SetHandle, a_handle, Lock, Unlock, a_count: GUESS(low) STANDIN; adds to BSScript::Object the members used here
// BSScript::Object, SpinBackoff, HandleLockWord, VMHandle, g_objectHandlePolicy: declared in Object_148e250.h
#pragma once

#include <intrin.h>

#include "bsscript/Object_148e250.h"

class Object148fb60 : public BSScript::Object
{
public:
    void SetHandle(VMHandle a_handle);

private:
    // Takes the lock that shares a word with the reference count, and returns the count.
    std::int32_t Lock()
    {
        SpinBackoff  backoff;
        std::int32_t count;
        for (;;)
        {
            count = refCountAndHandleLock;
            if (count < 0)
            {
                backoff.Pause();
            }
            else
            {
                BSScript::HandleLockWord desired;
                desired.raw = count;
                desired.handleLock = 1;
                // atomic acquire: set the lock bit on the observed count if unchanged
                if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&refCountAndHandleLock), desired.raw, count) == count)
                {
                    break;
                }
            }
        }
        _mm_mfence();  // ordering: use the handle only after taking the lock
        return count;
    }

    void Unlock(std::int32_t a_count)
    {
        _mm_mfence();  // ordering: finish with the handle before giving the lock back
        refCountAndHandleLock = a_count;
    }
};
