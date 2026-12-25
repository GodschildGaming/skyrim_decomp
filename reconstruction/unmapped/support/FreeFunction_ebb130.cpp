// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xebb130 Functionebb130
// Adapted bodies: none.
#include "FreeFunction_ebb130.h"

// Clamps a_count to at most 0x20, stores it in target00->count_cc, and writes a_flag to target00->flag_d4.
void Functionebb130(const Wrapper_ebb130* a_wrapper, std::uint8_t a_flag, std::uint32_t a_count)
{
    Target_ebb130* target = a_wrapper->target00;
    target->count_cc = (a_count < 0x20u) ? a_count : 0x20u;
    target->flag_d4 = a_flag;
}
