// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xeaedf0 Ownereaedf0::Functioneaedf0
// Adapted bodies: none.
// CI hash: 0xeaedf0 ?Functioneaedf0@Ownereaedf0@@QEAA_NH@Z
#include "Ownereaedf0_eaedf0.h"

// Returns true at once when the level equals the current one, whatever its value. Otherwise maps the level 0 to 6 to a thread priority and passes it to the thread, storing the level only when that call succeeds; returns false for a level outside 0 to 6 or when the call fails, otherwise true.
bool Ownereaedf0::Functioneaedf0(std::int32_t a_level)
{
    if (level != a_level) {
        int priority;
        switch (a_level) {
        case 4:
            priority = kPriorityAboveNormaleaedf0;
            break;
        case 2:
            priority = kPriorityBelowNormaleaedf0;
            break;
        case 5:
            priority = kPriorityHighesteaedf0;
            break;
        case 0:
            priority = kPriorityIdleeaedf0;
            break;
        case 1:
            priority = kPriorityLowesteaedf0;
            break;
        case 3:
            priority = kPriorityNormaleaedf0;
            break;
        case 6:
            priority = kPriorityTimeCriticaleaedf0;
            break;
        default:
            return false;
        }
        if (!SetThreadPriority(thread, priority)) {
            return false;
        }
        level = a_level;
    }
    return true;
}
