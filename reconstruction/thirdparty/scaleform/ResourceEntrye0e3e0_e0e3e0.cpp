// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through GHashSetBase_de8370.h, CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing, except the compared Clear, which GHashSetBase_de8370.h adapts from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe0e3e0 GHashSetBase<ResourceEntrye0e3e0>::Clear
// CI hash: 0xe0e3e0 ?Clear@?$GHashSetBase@UResourceEntrye0e3e0@@@@QEAAXXZ
// GHashSetBase, GHashSetBase::Clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: GHashSetBase::Clear, through GHashSetBase_de8370.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
#include "ResourceEntrye0e3e0_e0e3e0.h"

// Clearing the set gives back the reference of every handle that holds one.
template void GHashSetBase<ResourceEntrye0e3e0>::Clear();
