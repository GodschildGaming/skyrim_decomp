// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, except the compared Clear, which GHashSetBase_de8370.h adapts from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd120c0 GHashSetBase<StringKeyEntry<Valued120c0>>::Clear
// CI hash: 0xd120c0 ?Clear@?$GHashSetBase@U?$StringKeyEntry@UValued120c0@@@@@@QEAAXXZ
// 0xd3f290 GHashSetBase<StringKeyEntry<Valued3f290>>::Clear
// CI hash: 0xd3f290 ?Clear@?$GHashSetBase@U?$StringKeyEntry@UValued3f290@@@@@@QEAAXXZ
// Adapted bodies: GHashSetBase::Clear, through GHashSetBase_de8370.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
#include "StringKeyEntry_d120c0.h"

// Sets keyed by a script string; clearing the set destroys the values and releases the strings.
template void GHashSetBase<StringKeyEntry<Valued120c0>>::Clear();
template void GHashSetBase<StringKeyEntry<Valued3f290>>::Clear();
