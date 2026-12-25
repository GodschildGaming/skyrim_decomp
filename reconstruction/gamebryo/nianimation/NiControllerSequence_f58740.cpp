// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0x41a070 (reconstruction/unmapped/support/Obj41a070.cpp) and written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:11923 (a reference-counted assignment of the same form, cited by the twin)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf58740 NiControllerSequence_f58740::SetInterpolator
// CI hash: 0xf58740 ?SetInterpolator@NiControllerSequence_f58740@@QEAAXPEAVNiObject@@I@Z
// Adapted bodies: the compared body, from its twin 0x41a070 (reconstruction/unmapped/support/Obj41a070.cpp).
#include "NiControllerSequence_f58740.h"

// Takes a reference to the new interpolator and gives back the one to the old.
void NiControllerSequence_f58740::SetInterpolator(NiObject* a_interpolator, std::uint32_t a_index)
{
    interpArray[a_index].interpolator = a_interpolator;
}
