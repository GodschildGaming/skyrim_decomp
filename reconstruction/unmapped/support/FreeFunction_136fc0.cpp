// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x136fc0 Function136fc0
// Adapted bodies: none.
#include "FreeFunction_136fc0.h"

// Returns true when flag_e5, flag_e6, and flag_dc are all zero.
bool Function136fc0(const Flags_136fc0* a_flags)
{
    return a_flags->flag_e5 == 0u && a_flags->flag_e6 == 0u && a_flags->flag_dc == 0u;
}
