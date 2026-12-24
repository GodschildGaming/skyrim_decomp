// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x98d720 BSTDerivedCreator<KinectUserEventData,IUIMessageData>::Create
// CI hash: 0x98d720 ?Create@?$BSTDerivedCreator@VKinectUserEventData@@VIUIMessageData@@@@UEBAPEAVIUIMessageData@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "KinectUserEventData_98d720.h"

// The explicit instance emits the creator's vftable and its functions.
template struct BSTDerivedCreator<KinectUserEventData, IUIMessageData>;
