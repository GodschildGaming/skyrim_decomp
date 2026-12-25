// Source exposure: binary-analysis (the pinned image listing).
// Code origin: follows the append step of leaves/BSExtraDataAndGlobalPush_01, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x123990 Function123990
// CI hash: 0x123990 ?Function123990@@YAIXZ
// Adapted bodies: Function123990, from the first statement of GlobalPush_11d6f0 in leaves/BSExtraDataAndGlobalPush_01.cpp of this project
#include "FreeFunction_123990.h"

// Makes room for one PtrA1239e0 at the end of a global array, without filling it in. Returns its index, or the
// largest 32-bit value when there is no memory for it.
std::uint32_t Function123990()
{
    using namespace BSExtraDataAndGlobalPush_01_ns;
    return g_arr_369ade8.Reserve(HeapFunctor(&g_arr_369ade8), g_arr_369ade8.capacity, sizeof(PtrA1239e0));
}
