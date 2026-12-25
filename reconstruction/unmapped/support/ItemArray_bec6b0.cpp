// Source exposure: mixed (CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: adapted from unmapped/support/PointerArray1513fc0.h and .cpp, the same function for a larger element.
// SPDX-License-Identifier: CC0-1.0
// 0xbec6b0 ItemArray_bec6b0::ItemArray_bec6b0
// CI hash: 0xbec6b0 ??0ItemArray_bec6b0@@QEAA@I@Z
// Adapted bodies: PointerArray1513fc0::PointerArray1513fc0, from unmapped/support/PointerArray1513fc0.cpp
#include "ItemArray_bec6b0.h"

// Starts empty and gets room for a_capacity elements.
ItemArray_bec6b0::ItemArray_bec6b0(std::uint32_t a_capacity)
{
    FleeArrayFunctor functor(this);
    InitialReserve(&functor, a_capacity, sizeof(Itembec6b0));
}
