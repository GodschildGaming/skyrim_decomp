// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; most text members and their constructor come from the included header of the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0).
// SPDX-License-Identifier: CC0-1.0
// 0x13f9300 std::allocator<Item13f9300>::construct<Item13f9300>
// CI hash: 0x13f9300 ??$construct@UItem13f9300@@$$V@?$allocator@UItem13f9300@@@std@@QEAAXPEAUItem13f9300@@@Z
// Adapted bodies: none in this file; InlineText134ddb0 is declared and labelled in Obj134ddb0_134ddb0.h
#include "Item13f9300.h"

#include <memory>

// Clears the memory given and makes an empty item in it. The body is the standard library's; that the function is this member is a
// guess, from the first argument it is given and does not read.
template void std::allocator<Item13f9300>::construct<Item13f9300>(Item13f9300*);
