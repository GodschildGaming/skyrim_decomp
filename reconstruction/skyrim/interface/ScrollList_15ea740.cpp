// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x15ea740 ScrollList<ScrollList15ea740>::SelectPrevious
// CI hash: 0x15ea740 ?SelectPrevious@?$ScrollList@VScrollList15ea740@@@@QEAAXXZ
// 0x15ea900 ScrollList<ScrollList15ea900>::SelectPrevious
// CI hash: 0x15ea900 ?SelectPrevious@?$ScrollList@VScrollList15ea900@@@@QEAAXXZ
#include "ScrollList_15ea740.h"

// The two lists; the body is in the header.
template void ScrollList<ScrollList15ea740>::SelectPrevious();
template void ScrollList<ScrollList15ea900>::SelectPrevious();
