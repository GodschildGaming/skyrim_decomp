// Source exposure: mixed (the pinned image listing and its RTTI names; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1edcb0 BSScrapMap::~BSScrapMap
// CI hash: 0x1edcb0 ??1?$BSScrapMap@HPEAUTEX_SWAP@@@@UEAA@XZ
// 0x2d0cf0 BSScrapMap::~BSScrapMap
// CI hash: 0x2d0cf0 ??1?$BSScrapMap@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BE@$05@@@@_N@@UEAA@XZ
// 0x304050 BSScrapMap::~BSScrapMap
// CI hash: 0x304050 ??1?$BSScrapMap@I_N@@UEAA@XZ
// 0x304110 BSScrapMap::~BSScrapMap
// CI hash: 0x304110 ??1?$BSScrapMap@PEAVTESObjectREFR@@_N@@UEAA@XZ
// 0x31f1f0 BSScrapMap::~BSScrapMap
// CI hash: 0x31f1f0 ??1?$BSScrapMap@PEAVBGSImpactData@@_N@@UEAA@XZ
// 0x31f2b0 BSScrapMap::~BSScrapMap
// CI hash: 0x31f2b0 ??1?$BSScrapMap@PEAVBGSTextureSet@@_N@@UEAA@XZ
// 0x61e7c0 BSScrapMap::~BSScrapMap
// CI hash: 0x61e7c0 ??1?$BSScrapMap@PEAVTESGlobal@@_N@@UEAA@XZ
// 0x86f060 BSScrapMap::~BSScrapMap
// CI hash: 0x86f060 ??1?$BSScrapMap@IPEAVCombatBehaviorThread@@@@UEAA@XZ
// 0x995a50 BSScrapMap::~BSScrapMap
// CI hash: 0x995a50 ??1?$BSScrapMap@II@@UEAA@XZ
// Adapted bodies: BSMapBase::clear, in the header; none in this file.
#include "BSScrapMap_1edcb0.h"

// One destructor per key and value type the game uses.
template BSScrapMap<int, TEX_SWAP*>::~BSScrapMap();
template BSScrapMap<BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<20, 6>>, bool>::~BSScrapMap();
template BSScrapMap<unsigned int, bool>::~BSScrapMap();
template BSScrapMap<TESObjectREFR*, bool>::~BSScrapMap();
template BSScrapMap<BGSImpactData*, bool>::~BSScrapMap();
template BSScrapMap<BGSTextureSet*, bool>::~BSScrapMap();
template BSScrapMap<TESGlobal*, bool>::~BSScrapMap();
template BSScrapMap<unsigned int, CombatBehaviorThread*>::~BSScrapMap();
template BSScrapMap<unsigned int, unsigned int>::~BSScrapMap();
