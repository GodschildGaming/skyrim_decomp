// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfc5ff0 Functionfc5ff0
// Adapted bodies: none
#include "FreeFunction_fc5ff0.h"

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

inline LockGuard_fc5ff0::LockGuard_fc5ff0(Lock_fc5ff0* a_lock)
{
    Function199fa0(this, a_lock);
}

inline LockGuard_fc5ff0::~LockGuard_fc5ff0()
{
    Lock_fc5ff0* lock = lock00;
    if (lock)
    {
        // Order thread ID read after null check.
        _mm_lfence();
        if (lock->owner00 == GetCurrentThreadId())
        {
            if (lock->count04 == 1)
            {
                lock->owner00 = 0;
                // Ensure owner reset is visible before unlock.
                _mm_mfence();
                // Release the final recursive lock count.
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lock->count04), 0, 1);
            }
            else
            {
                // Decrement the recursive lock hold count.
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lock->count04));
            }
        }
    }
}

// Acquires the object lock and forwards the query to its sub-object.
bool Functionfc5ff0(Obj_fc5ff0* a_obj, void* a_arg2, void* a_arg3, bool a_flag)
{
    LockGuard_fc5ff0 guard(&a_obj->lock34);
    Sub_fc5ff0* sub = Functionfc4fb0(a_obj);
    bool result = Functionfc60b0(sub, sub->inner00->Slot40(a_arg2), a_arg2, a_arg3, a_flag);
    return result;
}
