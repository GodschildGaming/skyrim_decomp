// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe6980 Functione6980

#include "FreeFunction_e6980.h"

// Registers handler function pointers and marks g_state_331f04c active on first call, or clears g_state_331f04c when already initialized.
void Functione6980()
{
    if (g_init_331f051) {
        g_state_331f04c = 0u;
        return;
    }

    g_init_331f051 = true;
    g_slot_331def0 = &Fn_f8fca0;
    g_slot_331ea30 = &Fn_f8fd50;
    g_slot_331e5b0 = &Fn_f90030;
    g_slot_331e6d0 = &Fn_f90040;
    g_slot_331e7f0 = &Fn_f90050;
    g_slot_331e010 = &Fn_f90020;
    g_slot_331e130 = &Fn_f90070;
    g_slot_331e250 = &Fn_f90080;
    g_slot_331e370 = &Fn_f90090;
    g_slot_331e490 = &Fn_f8fdc0;
    g_slot_331eb50 = &Fn_f90060;
    g_flag_331eb9e = 8u;
    g_slot_331e910 = nullptr;
    g_state_331f04c = 1u;
}
