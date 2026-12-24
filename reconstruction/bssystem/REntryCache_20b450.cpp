// Source exposure: mixed (community headers; CrashLogger PDB names, none taken; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x20b450 BSResource::REntryCache<Traits20b450>::FindOrCreate
// CI hash: 0x20b450 ?FindOrCreate@?$REntryCache@UTraits20b450@@@BSResource@@QEAAPEAV?$Entry@UTraits20b450@@@2@AEBUID@2@@Z
// 0x245760 BSResource::REntryCache<Traits245760>::FindOrCreate
// CI hash: 0x245760 ?FindOrCreate@?$REntryCache@UTraits245760@@@BSResource@@QEAAPEAV?$Entry@UTraits245760@@@2@AEBUID@2@@Z
// 0x42b810 BSResource::REntryCache<Traits42b810>::FindOrCreate
// CI hash: 0x42b810 ?FindOrCreate@?$REntryCache@UTraits42b810@@@BSResource@@QEAAPEAV?$Entry@UTraits42b810@@@2@AEBUID@2@@Z
// 0x42bbb0 BSResource::REntryCache<Traits42bbb0>::FindOrCreate
// CI hash: 0x42bbb0 ?FindOrCreate@?$REntryCache@UTraits42bbb0@@@BSResource@@QEAAPEAV?$Entry@UTraits42bbb0@@@2@AEBUID@2@@Z
// 0x5074e0 BSResource::REntryCache<Traits5074e0>::FindOrCreate
// CI hash: 0x5074e0 ?FindOrCreate@?$REntryCache@UTraits5074e0@@@BSResource@@QEAAPEAV?$Entry@UTraits5074e0@@@2@AEBUID@2@@Z
// 0x50db50 BSResource::REntryCache<Traits50db50>::FindOrCreate
// CI hash: 0x50db50 ?FindOrCreate@?$REntryCache@UTraits50db50@@@BSResource@@QEAAPEAV?$Entry@UTraits50db50@@@2@AEBUID@2@@Z
// 0x512f80 BSResource::REntryCache<Traits512f80>::FindOrCreate
// CI hash: 0x512f80 ?FindOrCreate@?$REntryCache@UTraits512f80@@@BSResource@@QEAAPEAV?$Entry@UTraits512f80@@@2@AEBUID@2@@Z
// 0x51e8a0 BSResource::REntryCache<Traits51e8a0>::FindOrCreate
// CI hash: 0x51e8a0 ?FindOrCreate@?$REntryCache@UTraits51e8a0@@@BSResource@@QEAAPEAV?$Entry@UTraits51e8a0@@@2@AEBUID@2@@Z
// 0xbc70d0 BSResource::REntryCache<Traitsbc70d0>::FindOrCreate
// CI hash: 0xbc70d0 ?FindOrCreate@?$REntryCache@UTraitsbc70d0@@@BSResource@@QEAAPEAV?$Entry@UTraitsbc70d0@@@2@AEBUID@2@@Z
// 0xfd4430 BSResource::REntryCache<Traitsfd4430>::FindOrCreate
// CI hash: 0xfd4430 ?FindOrCreate@?$REntryCache@UTraitsfd4430@@@BSResource@@QEAAPEAV?$Entry@UTraitsfd4430@@@2@AEBUID@2@@Z
// 0x11758a0 BSResource::REntryCache<Traits11758a0>::FindOrCreate
// CI hash: 0x11758a0 ?FindOrCreate@?$REntryCache@UTraits11758a0@@@BSResource@@QEAAPEAV?$Entry@UTraits11758a0@@@2@AEBUID@2@@Z
// Adapted bodies: none in this file; see EntryDBBase_20bd20.h.
#include "REntryCache_20b450.h"

// The entry table of each database.
template BSResource::Entry<Traits20b450>* BSResource::REntryCache<Traits20b450>::FindOrCreate(const BSResource::ID&);
template BSResource::Entry<Traits245760>* BSResource::REntryCache<Traits245760>::FindOrCreate(const BSResource::ID&);
template BSResource::Entry<Traits42b810>* BSResource::REntryCache<Traits42b810>::FindOrCreate(const BSResource::ID&);
template BSResource::Entry<Traits42bbb0>* BSResource::REntryCache<Traits42bbb0>::FindOrCreate(const BSResource::ID&);
template BSResource::Entry<Traits5074e0>* BSResource::REntryCache<Traits5074e0>::FindOrCreate(const BSResource::ID&);
template BSResource::Entry<Traits50db50>* BSResource::REntryCache<Traits50db50>::FindOrCreate(const BSResource::ID&);
template BSResource::Entry<Traits512f80>* BSResource::REntryCache<Traits512f80>::FindOrCreate(const BSResource::ID&);
template BSResource::Entry<Traits51e8a0>* BSResource::REntryCache<Traits51e8a0>::FindOrCreate(const BSResource::ID&);
template BSResource::Entry<Traitsbc70d0>* BSResource::REntryCache<Traitsbc70d0>::FindOrCreate(const BSResource::ID&);
template BSResource::Entry<Traitsfd4430>* BSResource::REntryCache<Traitsfd4430>::FindOrCreate(const BSResource::ID&);
template BSResource::Entry<Traits11758a0>* BSResource::REntryCache<Traits11758a0>::FindOrCreate(const BSResource::ID&);
