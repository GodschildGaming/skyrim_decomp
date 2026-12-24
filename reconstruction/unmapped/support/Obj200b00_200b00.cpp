// Source exposure: mixed (the pinned image listing; the smart pointer of a shared header with community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x200b00 Obj200b00::Obj200b00
// CI hash: 0x200b00 ??0Obj200b00@@QEAA@PEAVNiRefObject@@PEAXI@Z
// Adapted bodies: none
#include "Obj200b00_200b00.h"

// Takes a reference to the object and stores the two values, with the flag cleared.
Obj200b00::Obj200b00(NiRefObject* a_object, void* a_unk08, std::uint32_t a_unk00) :
    object{ nullptr }
{
    object = a_object;
    unk08 = a_unk08;
    unk00 = a_unk00;
    unk04 = false;
}
