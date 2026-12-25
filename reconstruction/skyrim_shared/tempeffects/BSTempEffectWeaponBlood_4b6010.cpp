// Source exposure: mixed (community declarations; similar bodies in FNV and FO3 siblings, not used; the pinned image listing and its RTTI).
// Code origin: body repeated from the merged BSTempEffectWeaponBlood_4b64c0, whose deleting destructor inlines it; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b6010 BSTempEffectWeaponBlood::~BSTempEffectWeaponBlood
// CI hash: 0x4b6010 ??1BSTempEffectWeaponBlood@@UEAA@XZ
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTempEffectWeaponBlood::~BSTempEffectWeaponBlood, from reconstruction/skyrim_shared/tempeffects/BSTempEffectWeaponBlood_4b64c0.cpp.
#include "BSTempEffectWeaponBlood_4b6010.h"

// Calls the weapon node's function with false, then drops the reference to the node.
BSTempEffectWeaponBlood::~BSTempEffectWeaponBlood()
{
    weapon3D._ptr->Function1515380(false);
    weapon3D = nullptr;
}
