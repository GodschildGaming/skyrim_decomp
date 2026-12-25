// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: TaskletGroup_ec5b30::Wait.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xec5b30 TaskletGroup_ec5b30::Wait
// CI hash: 0xec5b30 ?Wait@TaskletGroup_ec5b30@@QEAAX_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_c_o2.cpp:1118
// Adapted bodies: TaskletGroup_ec5b30::Wait.
#include "TaskletGroup_ec5b30.h"

// A thread that helps runs jobs itself until all are done; any other thread sleeps on the event.
void TaskletGroup_ec5b30::Wait(bool a_help)
{
    if (completed != submitted) {
        if (a_help) {
            do {
                GetTaskletManager_ec5b30()->RunOne(this, nullptr);
            } while (completed != submitted);
        } else {
            WaitForSingleObject(doneEvent, kNoTimeout);
        }
    }
    finished = true;
    running = false;
}
