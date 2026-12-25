// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x172c50 ExtraDataList::Function172c50
// Adapted bodies: none
#include "ExtraDataList_172c50.h"

// Asks the alias instances about a keyword (a guess: whether one of the aliases carries it) and returns false when there
// are none. When the list names a reference that is marked deleted, the aliases of that reference's own list are asked
// instead.
bool ExtraDataList::Function172c50(BGSKeyword* a_keyword)
{
    const auto* const        extraRef = static_cast<const ExtraReferenceHandle*>(GetByType(ExtraDataType::kReferenceHandle));
    const ObjectRefHandle    handle{ extraRef ? extraRef->containerRef.handle : g_invalidHandle219e55c };
    const ObjectRefHandlePtr refr(handle);
    const auto getAliases = [](const ExtraDataList* a_from) {
        return static_cast<const ExtraAliasInstanceArray*>(a_from->GetByType(ExtraDataType::kAliasInstanceArray));
    };
    const auto* const aliases = refr && static_cast<bool>(refr->formFlags & TESForm::RecordFlags::kDeleted) ? getAliases(&refr->extraList) : getAliases(this);
    return aliases && aliases->Function188680(a_keyword);
}
