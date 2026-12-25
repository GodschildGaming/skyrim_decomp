// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f6150 Function11f6150
// Adapted bodies: none.
#include "FreeFunction_11f6150.h"

// Acquires the worker's spin lock, initiates waiting, and polls until worker state reaches 2.
void Function11f6150(Worker_11f6150* a_worker)
{
    LockGuard_11f6150 guard(&a_worker->lock40);
    BeginWait_11f6150(a_worker);

    std::uint32_t spins = 0u;
    while (a_worker->state28 != 2u) {
        PollStep_11f6150(a_worker, 0u);
        if (spins < 10000u) {
            ++spins;
            Sleep(0u);
        } else {
            Sleep(1u);
        }
    }
}
