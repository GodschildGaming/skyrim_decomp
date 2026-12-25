// Source exposure: mixed (community declarations; names from the 2013 linker map; the pinned image listing).
// Code origin: from the pinned image listing; the template body comes from the merged BSTHashMapBase_bddec0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14ca460 BSTHashMapBase<std::uint64_t, BSTSmartPointer<BSScript::Object>>::GetAt
// CI hash: 0x14ca460 ?GetAt@?$BSTHashMapBase@_KU?$BSTSmartPointer@VObject@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@@QEBA_NAEB_KAEAU?$BSTSmartPointer@VObject@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// Adapted bodies: BSTHashMapBase::GetAt, included from unmapped/support/BSTHashMapBase_bddec0.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTHashMapBase_14ca460.h"

// Finds a script object by its 64-bit key.
template bool BSTHashMapBase<std::uint64_t, BSTSmartPointer<BSScript::Object>>::GetAt(
    const std::uint64_t&, BSTSmartPointer<BSScript::Object>&) const;
