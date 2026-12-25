// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa24070 Functiona24070
// Adapted bodies: none
#include "FreeFunction_a24070.h"

// Forwards unpacked flags and float arguments to Function98dd00 with a zero fourth parameter.
void Functiona24070(std::uint64_t a_unused0, std::uint64_t a_unused1, std::uint64_t a_unused2, bool a_flag0, bool a_flag1, float a_val0, float a_val2)
{
    (void)a_unused0;
    (void)a_unused1;
    (void)a_unused2;
    Function98dd00(a_flag0, a_flag1, a_val2, 0u, a_val0, a_val0);
}
