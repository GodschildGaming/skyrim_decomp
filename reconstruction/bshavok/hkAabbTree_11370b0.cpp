// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; through hkVector4.h, CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x11370b0 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::RemoveLeaf
// CI hash: 0x11370b0 ?RemoveLeaf@?$hkAabbTree@UhkAabbTreeAabb16@hkAabbTreeData@@G@@QEAAXG@Z
// 0x1137120 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::RemoveLeaf
// CI hash: 0x1137120 ?RemoveLeaf@?$hkAabbTree@UhkAabbTreeAabb16@hkAabbTreeData@@I@@QEAAXI@Z
// 0x1137180 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::RemoveLeaf
// CI hash: 0x1137180 ?RemoveLeaf@?$hkAabbTree@UhkAabbTreeAabb@hkAabbTreeData@@G@@QEAAXG@Z
// 0x11371f0 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::RemoveLeaf
// CI hash: 0x11371f0 ?RemoveLeaf@?$hkAabbTree@UhkAabbTreeAabb@hkAabbTreeData@@I@@QEAAXI@Z
// Adapted bodies: none.
#include "hkAabbTree_11370b0.h"

// The body is in the template; the image has one copy for each kind of tree.
template void hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::RemoveLeaf(std::uint16_t);
template void hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::RemoveLeaf(std::uint32_t);
template void hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::RemoveLeaf(std::uint16_t);
template void hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::RemoveLeaf(std::uint32_t);
