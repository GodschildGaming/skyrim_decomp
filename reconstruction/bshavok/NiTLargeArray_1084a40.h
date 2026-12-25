// Source exposure: mixed (the pinned image's RTTI and listing; names from the 2013 linker map; shared headers with CommonLibSSE-NG declarations and permitted sibling code).
// Code origin: explicit instantiation of the shared array template in bssystem/NiStream_ee3980.h; the element type is read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTLargeArray, NiTNewInterface: EXE_RTTI; the instantiation as the RTTI of the installed table records it, the template itself is declared in the included header. Its equal twin 0x1084aa0 belongs to the derived NiTLargeObjectArray, which leaves this address for the base class
// hkNiTriStripsData: EXE_RTTI SYMBOLS(tesv-2013-map); a template argument in that RTTI, and the map lists its members
// unk00, unk08, unk0C: GUESS(low); offsets only
#pragma once

#include <cstdint>

#include "bssystem/NiStream_ee3980.h"

// One strips object of a Havok tri-strips shape. Its destructor is the function at 0x2f84d0, which the merged unit
// unmapped/wrappers/BSInlineHost2f84d0 reconstructs under a placeholder class; all it does is let go of the counted
// object. The pointer's real class is not known, only that it is reference counted.
class hkNiTriStripsData
{
public:
    NiPointer<NiObject> unk00;  // 00
    std::uint32_t       unk08;  // 08
    std::uint32_t       unk0C;  // 0C
};
static_assert(sizeof(hkNiTriStripsData) == 0x10, "the element size the array destructor passes on");

// The destructor is instantiated in the matching .cpp.
extern template class NiTLargeArray<hkNiTriStripsData, NiTNewInterface<hkNiTriStripsData>>;
