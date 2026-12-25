// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b2690 Function11b2690
// Adapted bodies: none.
#include "FreeFunction_11b2690.h"

// Remember the requested priority and pass its system value to the thread API.
int Function11b2690(Thread_11b2690* thread, int priority)
{
    int systemPriority;
    switch (priority) {
    case 0:
        systemPriority = -2;
        break;
    case 1:
        systemPriority = -1;
        break;
    case 2:
        systemPriority = 0;
        break;
    case 3:
        systemPriority = 1;
        break;
    case 4:
        systemPriority = 2;
        break;
    case 5:
        systemPriority = 15;
        break;
    default:
        systemPriority = 0;
        break;
    }
    thread->priority = priority;
    return SetPriority_11b2690(thread->handle, systemPriority);
}
