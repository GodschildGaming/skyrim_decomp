// Source exposure: mixed (the pinned image listing; through GHashSetBase_de8370.h, CommonLibSSE-NG declarations; through GASRefCountCollector.h, a CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing, except the compared Clear, which GHashSetBase_de8370.h adapts from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1cae0 GHashSetBase<CollectedEntry<Collectedd1cae0>>::Clear
// CI hash: 0xd1cae0 ?Clear@?$GHashSetBase@U?$CollectedEntry@UCollectedd1cae0@@@@@@QEAAXXZ
// 0xd1ebe0 GHashSetBase<CollectedEntry<Collectedd1ebe0>>::Clear
// CI hash: 0xd1ebe0 ?Clear@?$GHashSetBase@U?$CollectedEntry@UCollectedd1ebe0@@@@@@QEAAXXZ
// Adapted bodies: GHashSetBase::Clear, through GHashSetBase_de8370.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
#include "CollectedReference_d1cae0.h"

// Sets whose entries hold a reference to a collected object; clearing the set releases them.
template void GHashSetBase<CollectedEntry<Collectedd1cae0>>::Clear();
template void GHashSetBase<CollectedEntry<Collectedd1ebe0>>::Clear();
