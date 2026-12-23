// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in the included headers).
// Code origin: stamped as a twin of 0x3ebdb0 (bscore/BSTArray_3ebdb0), whose header it includes; that unit is a twin of 0x872930 and follows the merged gamebryo/nimain/BSBoneLODExtraData_fffbf0.h (0xfffbf0).
// Adapted bodies: InsertAt, from its twin 0x3ebdb0 (reconstruction/bscore/BSTArray_3ebdb0.h), which follows InsertSorted in reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element82bdd0, Element82bdd0::operator=, unk00, unk08: GUESS(low); only the size and the fields of the element are known
// BSTArray_3ebdb0: STANDIN GUESS(low); labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3ebdb0.h"

// One element of the array, assigned field by field. The image holds this insertion apart from the one at 0x3ebdb0, so the element is taken to be another type (guess).
struct Element82bdd0
{
    Element82bdd0& operator=(const Element82bdd0& a_rhs)
    {
        unk00 = a_rhs.unk00;
        unk08 = a_rhs.unk08;
        return *this;
    }

    std::uint32_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(offsetof(Element82bdd0, unk08) == 0x8, "Element82bdd0 unk08 offset");
static_assert(sizeof(Element82bdd0) == 0x10, "Element82bdd0 size");

// Instantiated in the matching .cpp.
extern template class BSTArray_3ebdb0<Element82bdd0, BSScrapArrayAllocator>;
