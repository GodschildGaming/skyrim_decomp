// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted (bodies named below) and checked against the pinned image listing.
// Adapted bodies: GHashSetBase::CheckExpand and Add from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:375 and :524 (MIT); CachedNode_de66e0 from include/RE/G/GHashsetCachedNodeEntry.h:15 to :51 (MIT); the node's from include/RE/G/GHashNode.h:59 and :64 (MIT). The same bodies also appear in powerof3/CommonLibSSE@654e55f (GPL-3.0). No code was adapted from the fork.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xde66e0 GHashSetBase_de66e0<Nodede66e0>::Add
// CI hash: 0xde66e0 ?Add@?$GHashSetBase_de66e0@U?$GHashNode_de66e0@UKeyde66e0@@_K@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode_de66e0@UKeyde66e0@@_K@@_K@Z
#include "GHashSetBase_de66e0.h"

// Adds a node that is not in the set yet.
template void GHashSetBase_de66e0<Nodede66e0>::Add(void*, const NodeRef&, UPInt);
