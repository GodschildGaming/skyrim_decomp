// Source exposure: mixed (community headers; CrashLogger PDB names, none taken; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under Adapted bodies.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x20c710 BSResource::REntryCache<Traits20b450>::Rehash
// CI hash: 0x20c710 ?Rehash@?$REntryCache@UTraits20b450@@@BSResource@@QEAAXXZ
// 0x2471b0 BSResource::REntryCache<Traits245760>::Rehash
// CI hash: 0x2471b0 ?Rehash@?$REntryCache@UTraits245760@@@BSResource@@QEAAXXZ
// 0x42f3a0 BSResource::REntryCache<Traits42b810>::Rehash
// CI hash: 0x42f3a0 ?Rehash@?$REntryCache@UTraits42b810@@@BSResource@@QEAAXXZ
// 0x42f6b0 BSResource::REntryCache<Traits42bbb0>::Rehash
// CI hash: 0x42f6b0 ?Rehash@?$REntryCache@UTraits42bbb0@@@BSResource@@QEAAXXZ
// 0x509b80 BSResource::REntryCache<Traits5074e0>::Rehash
// CI hash: 0x509b80 ?Rehash@?$REntryCache@UTraits5074e0@@@BSResource@@QEAAXXZ
// 0x50f920 BSResource::REntryCache<Traits50db50>::Rehash
// CI hash: 0x50f920 ?Rehash@?$REntryCache@UTraits50db50@@@BSResource@@QEAAXXZ
// 0x514fd0 BSResource::REntryCache<Traits512f80>::Rehash
// CI hash: 0x514fd0 ?Rehash@?$REntryCache@UTraits512f80@@@BSResource@@QEAAXXZ
// 0x520150 BSResource::REntryCache<Traits51e8a0>::Rehash
// CI hash: 0x520150 ?Rehash@?$REntryCache@UTraits51e8a0@@@BSResource@@QEAAXXZ
// 0xbc8920 BSResource::REntryCache<Traitsbc70d0>::Rehash
// CI hash: 0xbc8920 ?Rehash@?$REntryCache@UTraitsbc70d0@@@BSResource@@QEAAXXZ
// 0xfd50a0 BSResource::REntryCache<Traitsfd4430>::Rehash
// CI hash: 0xfd50a0 ?Rehash@?$REntryCache@UTraitsfd4430@@@BSResource@@QEAAXXZ
// 0x1177540 BSResource::REntryCache<Traits11758a0>::Rehash
// CI hash: 0x1177540 ?Rehash@?$REntryCache@UTraits11758a0@@@BSResource@@QEAAXXZ
// Adapted bodies: the members of BSTObjectArena, in the header; none in this file.
#include "REntryCache_20c710.h"

// The entry table of each database.
template void BSResource::REntryCache<Traits20b450>::Rehash();
template void BSResource::REntryCache<Traits245760>::Rehash();
template void BSResource::REntryCache<Traits42b810>::Rehash();
template void BSResource::REntryCache<Traits42bbb0>::Rehash();
template void BSResource::REntryCache<Traits5074e0>::Rehash();
template void BSResource::REntryCache<Traits50db50>::Rehash();
template void BSResource::REntryCache<Traits512f80>::Rehash();
template void BSResource::REntryCache<Traits51e8a0>::Rehash();
template void BSResource::REntryCache<Traitsbc70d0>::Rehash();
template void BSResource::REntryCache<Traitsfd4430>::Rehash();
template void BSResource::REntryCache<Traits11758a0>::Rehash();
