// Source exposure: mixed (community declarations; the RTTI and the pinned image listing; CrashLogger PDB names; sibling name of one callee: fo4-private@1b765c70).
// Code origin: follows the merged units skyrim/papyrus/AttachAshPileFunctor_9ff330 and bsscript/BSTScatterTableBase_9eb170, checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa34870 SkyrimScript::SendPlayerToJailFunctor::SaveImpl
// CI hash: 0xa34870 ?SaveImpl@SendPlayerToJailFunctor@SkyrimScript@@UEBA_NAEAVBSStorage@@@Z
// Adapted bodies: BSStorage::Write in the header, from the merged unit bsscript/BSTScatterTableBase_9eb170.h
#include "SendPlayerToJailFunctor_a34870.h"

namespace SkyrimScript
{
    // Writes the base data, the faction's form ID and the flag byte. Stops at the first write that
    // fails and then returns false.
    bool SendPlayerToJailFunctor::SaveImpl(BSStorage& a_storage) const
    {
        return DelayFunctor::SaveImpl(a_storage) &&
            GameScript::WriteFormIDToSave(a_storage, factionID) &&
            a_storage.Write(flags) == 0;
    }
}
