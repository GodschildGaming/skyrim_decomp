// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1272850 ElementArray1272850<std::shared_ptr<void>>::DestroyRange
// CI hash: 0x1272850 ?DestroyRange@?$ElementArray1272850@V?$shared_ptr@X@std@@@@QEAAXII@Z
// 0x12c2190 ElementArray1272850<UserContent12c2190>::ConstructRange
// CI hash: 0x12c2190 ?ConstructRange@?$ElementArray1272850@VUserContent12c2190@@@@QEAAXII@Z
// 0x1339520 ElementArray1272850<UserContentCollection1339520>::ConstructRange
// CI hash: 0x1339520 ?ConstructRange@?$ElementArray1272850@VUserContentCollection1339520@@@@QEAAXII@Z
// Adapted bodies: none.
#include "ElementArray1272850.h"

// One array that destroys elements and two that make them; the bodies are in the template.
template void ElementArray1272850<SharedItem1272850>::DestroyRange(std::uint32_t, std::uint32_t);
template void ElementArray1272850<UserContent12c2190>::ConstructRange(std::uint32_t, std::uint32_t);
template void ElementArray1272850<UserContentCollection1339520>::ConstructRange(std::uint32_t, std::uint32_t);
