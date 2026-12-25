// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe736a0 GHashSetBase::SetRawCapacity, HashTypes_e736a0::Table
// CI hash: 0xe736a0 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_e736a0@@_KUKeyHash@2@@@UNodeHashF@1@U?$AutoHashAllocator@$0ME@@@V?$GHashsetCachedEntry@U?$GHashNode@UKey@HashTypes_e736a0@@_KUKeyHash@2@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e736a0.h"

// Emission helper, not compared: this second caller makes the compiler write the base set's Clear as a function of its
// own, which the compared grow function calls. In the image the grow function calls 0xe6e980 there
// (GHashSetBase_de8370.cpp).
template void HashTypes_e736a0::Table::Clear();

// Emission helper, not compared: it makes the compiler write the base set's CheckExpand as a function of its own, which
// the compared grow function calls. In the image the grow function calls 0xe6e410 there (Obje6e410.cpp).
template void HashTypes_e736a0::Table::Container::BaseType::CheckExpand(void*);
