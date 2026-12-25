// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing after Item13f9300 of the open pull request #4082 at bd43680709 (same contributor, CC0-1.0); the text members and their constructor come from the header of the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0)
// SPDX-License-Identifier: CC0-1.0
// 0x13f8f40 std::allocator<Item13f8f40>::construct<Item13f8f40>
// CI hash: 0x13f8f40 ??$construct@UItem13f8f40@@$$V@?$allocator@UItem13f8f40@@@std@@QEAAXPEAUItem13f8f40@@@Z
// Adapted bodies: none in this file, the body is the standard library's; the way to make it is from Item13f9300 of the open pull request #4082 at bd43680709 (same contributor, CC0-1.0); InlineText134ddb0 is declared and labelled in Obj134ddb0_134ddb0.h
#include "Item13f8f40.h"

#include <memory>

// Clears the memory given and makes an empty item in it. The body is the standard library's; that the function is this member is a
// guess, from the first argument it is given and does not read.
template void std::allocator<Item13f8f40>::construct<Item13f8f40>(Item13f8f40*);
