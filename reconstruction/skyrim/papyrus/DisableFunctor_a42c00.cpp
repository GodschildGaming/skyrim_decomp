// Source exposure: mixed (community declarations; the RTTI and the pinned image listing; CrashLogger PDB names; sibling name of one callee: fo4-private@1b765c70).
// Code origin: follows SendPlayerToJailFunctor_a34870, checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa42c00 SkyrimScript::DisableFunctor::SaveImpl
// CI hash: 0xa42c00 ?SaveImpl@DisableFunctor@SkyrimScript@@UEBA_NAEAVBSStorage@@@Z
// Adapted bodies: the compared body, from its twin 0xa34870 (skyrim/papyrus/SendPlayerToJailFunctor_a34870.cpp); BSStorage::Write comes from the header of that unit (see there)
#include "DisableFunctor_a42c00.h"

namespace SkyrimScript
{
    // Writes the base data, the form ID and the flag byte; the start time is not saved. Stops at the
    // first write that fails and then returns false.
    bool DisableFunctor::SaveImpl(BSStorage& a_storage) const
    {
        return DelayFunctor::SaveImpl(a_storage) &&
            GameScript::WriteFormIDToSave(a_storage, formID) &&
            a_storage.Write(flags) == 0;
    }
}
