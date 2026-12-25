// Source exposure: mixed (the pinned image's RTTI and listing; names from the 2013 linker map; shared headers with CommonLibSSE-NG declarations and permitted sibling code).
// Code origin: explicit instantiation of the shared array template in bssystem/NiStream_ee3980.h, following 0x1084a40 (bshavok/NiTLargeArray_1084a40).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTLargeObjectArray: EXE_RTTI; the class of the array member whose construction this destructor undoes in the hkNiTriStripsShape constructor, named by the RTTI of the table that constructor installs
// hkNiTriStripsData: EXE_RTTI; declared in the included header
#pragma once

#include "NiTLargeArray_1084a40.h"

// The destructor is instantiated in the matching .cpp.
extern template class NiTLargeObjectArray<hkNiTriStripsData>;
