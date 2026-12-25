// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned9b20, Device_ed9b20, Operations_ed9b20, reserved_ed9b20, begin_ed9b20, cancel_ed9b20, unknown_ed9b20, transfer_ed9b20, advance_ed9b20, ops_ed9b20, context_ed9b20, flags_ed9b20: GUESS(low)
#pragma once

#include <intrin.h>

struct Device_ed9b20;
struct Operations_ed9b20
{
    void* reserved_ed9b20;
    int (*begin_ed9b20)(Device_ed9b20*);
    void (*cancel_ed9b20)(Device_ed9b20*);
    void* unknown_ed9b20[5];
    int (*transfer_ed9b20)(Device_ed9b20*, void*, unsigned, unsigned long long*);
    int (*advance_ed9b20)(Device_ed9b20*);
};

struct Device_ed9b20
{
    Operations_ed9b20* ops_ed9b20;
    void* context_ed9b20;
    long flags_ed9b20;
};

int Functioned9b20(Device_ed9b20** slot, void* input);  // compared: 0xed9b20
