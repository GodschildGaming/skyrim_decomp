// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1391400 Function1391400
// Adapted bodies: none
#include "FreeFunction_1391400.h"

#include <intrin.h>

// Invokes the optional cleanup callback and frees the buffer if allocated.
inline BufferHolder_1391400::~BufferHolder_1391400()
{
    if (cleanup != nullptr) {
        cleanup(ctx);
    }
    ctx = nullptr;
    if (buf != nullptr) {
        if (g_allocGuard_3356368 != nullptr && g_freeFn_3356370 != nullptr) {
            g_freeFn_3356370(buf);
        }
        buf = nullptr;
        end = nullptr;
        cap = nullptr;
    }
}

// Tears down the embedded buffer holder and decrements the weak and shared control blocks.
// Marked noexcept to match the verified __std_terminate unwind state in report.json.
void Function1391400(Owner_1391400* self) noexcept
{
    self->holder.~BufferHolder_1391400();

    ControlBlock_1391400* weak = self->weakCtrl;
    if (weak != nullptr) {
        // Atomically decrement the weak reference count and delete on final release.
        if (_InterlockedExchangeAdd(&weak->weaks, -1) == 1) {
            weak->DeleteThis();
        }
    }

    ControlBlock_1391400* shared = self->sharedCtrl;
    if (shared != nullptr) {
        // Atomically decrement the strong reference count and destroy on final release.
        if (_InterlockedExchangeAdd(&shared->uses, -1) == 1) {
            shared->Destroy();
            // Atomically decrement the weak reference count and delete on final release.
            if (_InterlockedExchangeAdd(&shared->weaks, -1) == 1) {
                shared->DeleteThis();
            }
        }
    }
}
