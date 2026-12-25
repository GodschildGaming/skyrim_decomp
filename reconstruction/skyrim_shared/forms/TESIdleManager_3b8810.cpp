// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3b8810 TESIdleManager::GetRootIdleAction
// CI hash: 0x3b8810 ?GetRootIdleAction@TESIdleManager@@QEBAPEAXPEBVTESIdleForm@@PEBVNiFormArray@@@Z
// Adapted bodies: none
#include "TESIdleManager_3b8810.h"

// Returns the action form that has the same place in its list as a_idle has in a_rootIdles, or null when a_idle has
// a parent or is not in a_rootIdles.
void* TESIdleManager::GetRootIdleAction(const TESIdleForm* a_idle, const NiFormArray* a_rootIdles) const
{
    void* action = nullptr;
    if (a_idle && a_rootIdles && !a_idle->parentIdle) {
        std::uint32_t       index = kNotFound;
        const std::uint32_t count = a_rootIdles->_freeIdx;
        for (std::uint32_t i = 0; i < count && index == kNotFound; ++i) {
            if (a_rootIdles->GetFormAt(i) == a_idle) {
                index = i;
            }
        }
        if (index != kNotFound) {
            action = g_dataHandler219ded8->Function1ba840(kAction, index);
        }
    }
    return action;
}
