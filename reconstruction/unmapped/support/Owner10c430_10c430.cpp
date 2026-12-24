// Source exposure: binary-analysis (the pinned image listing.)
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x10c430 Owner10c430::Function10c430
// CI hash: 0x10c430 ?Function10c430@Owner10c430@@QEAAPEAV1@PEAPEBD@Z
// Adapted bodies: none.
#include "Owner10c430_10c430.h"

// guess: passes the name at the pointer, or the default text when that name is null, to the callee with flag 0, and returns this.
Owner10c430* Owner10c430::Function10c430(const char** a_name)
{
    const char* name = *a_name;
    Callee10d710(this, name != nullptr ? name : g_text1b58020, 0);
    return this;
}
