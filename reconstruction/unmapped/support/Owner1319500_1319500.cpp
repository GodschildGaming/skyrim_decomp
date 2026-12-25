// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// Code origin: written from the pinned image listing after the merged 0x13d8220 (unmapped/support/Owner13d8220_13d8220), with one more value passed on and another size.
// SPDX-License-Identifier: CC0-1.0
// 0x1319500 Owner1319500::Function1319500
// CI hash: 0x1319500 ?Function1319500@Owner1319500@@QEAAPEAXPEAXPEBE00@Z
// Adapted bodies: Owner1319500::Function1319500, from Owner13d8220::Function13d8220 (unmapped/support/Owner13d8220_13d8220.cpp)
#include "Owner1319500_1319500.h"

namespace
{
    // Size in bytes of the object that is allocated.
    constexpr std::size_t kObjectSize = 0x170;
}

// guess: allocates memory for a new object, copies the owner's shared reference, and passes both on with the other values to the callee, returning its result.
void* Owner1319500::Function1319500(void* a_first, const std::uint8_t* a_second, void* a_third, void* a_fourth)
{
    void* memory = Global3356368::unk(kObjectSize);
    return Callee13a47b0(memory, ref, a_first, *a_second, a_third, a_fourth);
}
