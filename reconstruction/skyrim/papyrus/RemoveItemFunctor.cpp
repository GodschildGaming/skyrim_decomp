// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa41b80 SkyrimScript::RemoveItemFunctor::SaveImpl
// CI hash: 0xa41b80 ?SaveImpl@RemoveItemFunctor@SkyrimScript@@UEBA_NAEAVBSStorage@@@Z
// Adapted bodies: none
#include "RemoveItemFunctor.h"

namespace SkyrimScript
{
    // Writes the base data, then both references, the form ID, the count and silent as a byte. Stops at the first write
    // that fails and returns whether all of them worked.
    bool RemoveItemFunctor::SaveImpl(BSStorage& a_storage) const
    {
        bool saved = DelayFunctor::SaveImpl(a_storage);
        saved = saved && WriteRefHandle_9d1ad0(a_storage, container);
        saved = saved && WriteRefHandle_9d1ad0(a_storage, destContainer);
        saved = saved && GameScript::WriteFormIDToSave(a_storage, item);
        saved = saved && WriteValue_9b0ce0(a_storage, count) == 0;
        saved = saved && a_storage.WriteValue(silent) == 0;
        return saved;
    }
}
