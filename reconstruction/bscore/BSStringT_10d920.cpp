// Source exposure: mixed (sibling game-code names, fo4-private, through the included header; the pinned image listing).
// Code origin: the body is the inline one of the included header (reconstruction/bscore/BSStringT_10d660.h); only the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// 0x10d920 BSStringT<char, -1, DynamicMemoryManagementPol>::Init
// CI hash: 0x10d920 ?Init@?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@QEAAXXZ
// Adapted bodies: none
#include "BSStringT_10d920.h"

// Empties the string without releasing a buffer.
template void BSStringT<char, -1, DynamicMemoryManagementPol>::Init();
