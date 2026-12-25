// Source exposure: binary-analysis (the pinned image listing).
// Code origin: follows the append step of leaves/BSExtraDataAndGlobalPush_01, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11f650 Function11f650
// CI hash: 0x11f650 ?Function11f650@@YAIXZ
// Adapted bodies: Function11f650, from the first statement of GlobalPush_11d6f0 in leaves/BSExtraDataAndGlobalPush_01.cpp of this project
#include "FreeFunction_11f650.h"

// Makes room for one eight-byte element at the end of a global array, without filling it in. Returns its index, or the
// largest 32-bit value when there is no memory for it.
std::uint32_t Function11f650()
{
    using namespace BSExtraDataAndGlobalPush_01_ns;
    return g_arr_11d6f0.Reserve(HeapFunctor(&g_arr_11d6f0), g_arr_11d6f0.capacity, sizeof(std::uint64_t));
}
