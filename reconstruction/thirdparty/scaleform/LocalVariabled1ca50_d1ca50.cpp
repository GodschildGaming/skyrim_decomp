// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through GHashSetBase_de8370.h, CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing, except the compared Clear, which GHashSetBase_de8370.h adapts from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1ca50 GHashSetBase<LocalVariabled1ca50>::Clear
// CI hash: 0xd1ca50 ?Clear@?$GHashSetBase@ULocalVariabled1ca50@@@@QEAAXXZ
// GHashSetBase, GHashSetBase::Clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: GHashSetBase::Clear, through GHashSetBase_de8370.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
#include "LocalVariabled1ca50_d1ca50.h"

// Clearing the set gives back every name and destroys every content.
template void GHashSetBase<LocalVariabled1ca50>::Clear();
