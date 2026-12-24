// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x98d0d0 BSTDerivedCreator<InventoryUpdateData,IUIMessageData>::Create
// CI hash: 0x98d0d0 ?Create@?$BSTDerivedCreator@VInventoryUpdateData@@VIUIMessageData@@@@UEBAPEAVIUIMessageData@@XZ
// 0x98ce20 BSTDerivedCreator<MessageBoxData,IUIMessageData>::Create
// CI hash: 0x98ce20 ?Create@?$BSTDerivedCreator@VMessageBoxData@@VIUIMessageData@@@@UEBAPEAVIUIMessageData@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "InventoryUpdateData_98d0d0.h"

// The explicit instances emit the creators' vftables and their functions.
template struct BSTDerivedCreator<InventoryUpdateData, IUIMessageData>;
template struct BSTDerivedCreator<MessageBoxData, IUIMessageData>;
