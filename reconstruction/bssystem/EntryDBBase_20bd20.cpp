// Source exposure: mixed (community headers; CrashLogger PDB names, none taken; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x20bd20 BSResource::EntryDBBase<Traits20b450>::Acquire
// CI hash: 0x20bd20 ?Acquire@?$EntryDBBase@UTraits20b450@@@BSResource@@QEAA_NAEBUID@2@AEAPEAV?$Entry@UTraits20b450@@@2@_N@Z
// 0x2464f0 BSResource::EntryDBBase<Traits245760>::Acquire
// CI hash: 0x2464f0 ?Acquire@?$EntryDBBase@UTraits245760@@@BSResource@@QEAA_NAEBUID@2@AEAPEAV?$Entry@UTraits245760@@@2@_N@Z
// 0x42dbd0 BSResource::EntryDBBase<Traits42b810>::Acquire
// CI hash: 0x42dbd0 ?Acquire@?$EntryDBBase@UTraits42b810@@@BSResource@@QEAA_NAEBUID@2@AEAPEAV?$Entry@UTraits42b810@@@2@_N@Z
// 0x42dd50 BSResource::EntryDBBase<Traits42bbb0>::Acquire
// CI hash: 0x42dd50 ?Acquire@?$EntryDBBase@UTraits42bbb0@@@BSResource@@QEAA_NAEBUID@2@AEAPEAV?$Entry@UTraits42bbb0@@@2@_N@Z
// 0x508b40 BSResource::EntryDBBase<Traits5074e0>::Acquire
// CI hash: 0x508b40 ?Acquire@?$EntryDBBase@UTraits5074e0@@@BSResource@@QEAA_NAEBUID@2@AEAPEAV?$Entry@UTraits5074e0@@@2@_N@Z
// 0x50e6b0 BSResource::EntryDBBase<Traits50db50>::Acquire
// CI hash: 0x50e6b0 ?Acquire@?$EntryDBBase@UTraits50db50@@@BSResource@@QEAA_NAEBUID@2@AEAPEAV?$Entry@UTraits50db50@@@2@_N@Z
// 0x514370 BSResource::EntryDBBase<Traits512f80>::Acquire
// CI hash: 0x514370 ?Acquire@?$EntryDBBase@UTraits512f80@@@BSResource@@QEAA_NAEBUID@2@AEAPEAV?$Entry@UTraits512f80@@@2@_N@Z
// 0xbc80a0 BSResource::EntryDBBase<Traitsbc70d0>::Acquire
// CI hash: 0xbc80a0 ?Acquire@?$EntryDBBase@UTraitsbc70d0@@@BSResource@@QEAA_NAEBUID@2@AEAPEAV?$Entry@UTraitsbc70d0@@@2@_N@Z
// 0xfd4b60 BSResource::EntryDBBase<Traitsfd4430>::Acquire
// CI hash: 0xfd4b60 ?Acquire@?$EntryDBBase@UTraitsfd4430@@@BSResource@@QEAA_NAEBUID@2@AEAPEAV?$Entry@UTraitsfd4430@@@2@_N@Z
// Adapted bodies: none in this file; see EntryDBBase_20bd20.h.
#include "EntryDBBase_20bd20.h"

// The databases that find or make an entry this way.
template bool BSResource::EntryDBBase<Traits20b450>::Acquire(const BSResource::ID&, BSResource::Entry<Traits20b450>*&, bool);
template bool BSResource::EntryDBBase<Traits245760>::Acquire(const BSResource::ID&, BSResource::Entry<Traits245760>*&, bool);
template bool BSResource::EntryDBBase<Traits42b810>::Acquire(const BSResource::ID&, BSResource::Entry<Traits42b810>*&, bool);
template bool BSResource::EntryDBBase<Traits42bbb0>::Acquire(const BSResource::ID&, BSResource::Entry<Traits42bbb0>*&, bool);
template bool BSResource::EntryDBBase<Traits5074e0>::Acquire(const BSResource::ID&, BSResource::Entry<Traits5074e0>*&, bool);
template bool BSResource::EntryDBBase<Traits50db50>::Acquire(const BSResource::ID&, BSResource::Entry<Traits50db50>*&, bool);
template bool BSResource::EntryDBBase<Traits512f80>::Acquire(const BSResource::ID&, BSResource::Entry<Traits512f80>*&, bool);
template bool BSResource::EntryDBBase<Traitsbc70d0>::Acquire(const BSResource::ID&, BSResource::Entry<Traitsbc70d0>*&, bool);
template bool BSResource::EntryDBBase<Traitsfd4430>::Acquire(const BSResource::ID&, BSResource::Entry<Traitsfd4430>*&, bool);
