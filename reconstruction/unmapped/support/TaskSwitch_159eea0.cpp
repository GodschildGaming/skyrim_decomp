// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: TaskSwitch_159eea0::Request.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x159eea0 TaskSwitch_159eea0::Request
// CI hash: 0x159eea0 ?Request@TaskSwitch_159eea0@@QEAAX_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_d_o2.cpp:318
// Adapted bodies: TaskSwitch_159eea0::Request.
// CrashLogger lists 0x159eea0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "TaskSwitch_159eea0.h"

// Works from the idle state, or turns on a paused task that was off; a locked task ignores the request.
void TaskSwitch_159eea0::Request(bool a_enable)
{
    if (locked) {
        return;
    }
    if (state != kIdle && (state != kPaused || a_enable != true || enabled)) {
        return;
    }
    Deactivate();
    enabled = a_enable;
    state = kRunning;
    locked = true;
    Activate();
}
