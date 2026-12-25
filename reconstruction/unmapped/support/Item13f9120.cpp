// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from Item13f9300.h and .cpp in unmapped/support of the open pull request #4082 at bd43680709 (same contributor, CC0-1.0); layouts, sizes and values are from the pinned image listing; the texts and their constructor come from the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the instantiations of std::allocator::construct from Item13f9300.cpp of that pull request; the bodies are the standard library's
// 0x13f9120 std::allocator<Item13f9120>::construct<Item13f9120>
// CI hash: 0x13f9120 ??$construct@UItem13f9120@@$$V@?$allocator@UItem13f9120@@@std@@QEAAXPEAUItem13f9120@@@Z
// 0x13f9470 std::allocator<Item13f9470>::construct<Item13f9470>
// CI hash: 0x13f9470 ??$construct@UItem13f9470@@$$V@?$allocator@UItem13f9470@@@std@@QEAAXPEAUItem13f9470@@@Z
// 0x13f9550 std::allocator<Obj1350fb0>::construct<Obj1350fb0>
// CI hash: 0x13f9550 ??$construct@UObj1350fb0@@$$V@?$allocator@UObj1350fb0@@@std@@QEAAXPEAUObj1350fb0@@@Z
#include "Item13f9120.h"

#include <memory>

// Each clears the memory given and makes an empty entry in it. The body is the standard library's; that the functions are this
// member is a guess, from the first argument, which they are given and do not read.
template void std::allocator<Item13f9120>::construct<Item13f9120>(Item13f9120*);
template void std::allocator<Item13f9470>::construct<Item13f9470>(Item13f9470*);
template void std::allocator<Obj1350fb0>::construct<Obj1350fb0>(Obj1350fb0*);
