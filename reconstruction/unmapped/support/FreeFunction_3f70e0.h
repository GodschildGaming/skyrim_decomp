// Source exposure: mixed (the pinned image listing; sibling source).
// Code origin: the body of the loop follows Obj3f7720::Function3f7720 (reconstruction/unmapped/support/Obj3f7720.cpp), which the target repeats inline.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: RemoveItem3f70e0, from Obj3f7720::Function3f7720 (reconstruction/unmapped/support/Obj3f7720.cpp); that body is shaped like the list removal cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:3255
// Function3f70e0, RemoveItem3f70e0, a_list, a_group, a_id, wanted, firstItem, found, before, following, firstGroup, group: GUESS(low)
// Obj3f7720, SubNode, ZoneEntry, unk00, head, next, subHead, id: from unmapped/support/Obj3f7720.h, labelled there
#pragma once

#include <cstdint>

#include "Obj3f7720.h"

void Function3f70e0(Obj3f7720* a_list, const std::uint32_t& a_id);  // compared: 0x3f70e0
