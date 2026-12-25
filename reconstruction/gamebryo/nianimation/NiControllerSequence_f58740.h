// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0x41a070 (reconstruction/unmapped/support/Obj41a070.cpp) and written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:11923 (a reference-counted assignment of the same form, cited by the twin)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence_f58740: STANDIN GUESS(low); guess: the class NiControllerSequence, whose neighbouring functions stand beside this one
// InterpArrayItem_f58740: STANDIN GUESS(low)
// interpArray, interpolator, unk00, unk08, a_interpolator, a_index: GUESS(low)
// SetInterpolator: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the body follows the twin, which cites the sibling; the name is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"

// One animated value of a sequence.
struct InterpArrayItem_f58740
{
    NiPointer<NiObject> interpolator;  // 00
    std::uint8_t        unk08[0x18];   // 08
};
static_assert(sizeof(InterpArrayItem_f58740) == 0x20, "InterpArrayItem_f58740 size");

// A named set of interpolators. The merged views of NiControllerSequence lack this function and the item array, so this
// unit keeps a view of its own.
class NiControllerSequence_f58740
{
public:
    // Replaces the interpolator of one item.
    void SetInterpolator(NiObject* a_interpolator, std::uint32_t a_index);  // compared: 0xf58740

    std::uint8_t            unk00[0x20];  // 00
    InterpArrayItem_f58740* interpArray;  // 20
};
static_assert(offsetof(NiControllerSequence_f58740, interpArray) == 0x20, "interpArray offset");
