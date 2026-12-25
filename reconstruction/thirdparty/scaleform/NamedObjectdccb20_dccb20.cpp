// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, through GHashSetBase_de8370.h; CrashLogger PDB names).
// Code origin: Clear comes from GHashSetBase_de8370.h, which adapts it from CommonLibSSE-NG; the stored value follows LocalVariabled1ca50_d1ca50.h of the open pull request 4082 (commit bd436807, same contributor, MIT), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdccb20 GHashSetBase<NamedObjectdccb20>::Clear
// CI hash: 0xdccb20 ?Clear@?$GHashSetBase@UNamedObjectdccb20@@@@QEAAXXZ
// GHashSetBase, GHashSetBase::Clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: GHashSetBase::Clear, through GHashSetBase_de8370.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT); NamedObjectdccb20::~NamedObjectdccb20 follows LocalVariabled1ca50::~LocalVariabled1ca50 of the open pull request 4082 (commit bd43680709, same contributor, MIT).
#include "NamedObjectdccb20_dccb20.h"

// Clearing the set gives back every name and has every object clean up.
template void GHashSetBase<NamedObjectdccb20>::Clear();
