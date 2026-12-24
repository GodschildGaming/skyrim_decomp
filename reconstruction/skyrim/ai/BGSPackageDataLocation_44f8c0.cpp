// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x44f8c0 BSTDerivedCreator<BGSPackageDataLocation,IPackageData>::Create
// CI hash: 0x44f8c0 ?Create@?$BSTDerivedCreator@VBGSPackageDataLocation@@VIPackageData@@@@UEBAPEAVIPackageData@@XZ
// 0x44fa70 BSTDerivedCreator<BGSPackageDataTargetSelector,IPackageData>::Create
// CI hash: 0x44fa70 ?Create@?$BSTDerivedCreator@VBGSPackageDataTargetSelector@@VIPackageData@@@@UEBAPEAVIPackageData@@XZ
// 0x4541b0 BSTDerivedCreator<BGSPackageDataRef,IPackageData>::Create
// CI hash: 0x4541b0 ?Create@?$BSTDerivedCreator@VBGSPackageDataRef@@VIPackageData@@@@UEBAPEAVIPackageData@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "BGSPackageDataLocation_44f8c0.h"

// The explicit instances emit the creator's vftable and its functions.
template struct BSTDerivedCreator<BGSPackageDataLocation, IPackageData>;
template struct BSTDerivedCreator<BGSPackageDataTargetSelector, IPackageData>;
template struct BSTDerivedCreator<BGSPackageDataRef, IPackageData>;
