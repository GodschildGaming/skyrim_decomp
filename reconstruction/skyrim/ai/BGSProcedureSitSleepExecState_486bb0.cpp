// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers; names from fo4-private through the included shared headers; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x486bb0 BGSProcedureSitSleepExecState::Save
// 0x486c70 BGSProcedureSitSleepExecState::Load
// CI hash: 0x486bb0 ?Save@BGSProcedureSitSleepExecState@@UEAAXPEAVBGSSaveGameBuffer@@PEAUSitSleepPackageData@@@Z
// CI hash: 0x486c70 ?Load@BGSProcedureSitSleepExecState@@UEAAXPEAVBGSLoadGameBuffer@@PEAUSitSleepPackageData@@@Z
#include "BGSProcedureSitSleepExecState_486bb0.h"

namespace
{
    // Every value here is one byte wide.
    constexpr std::uint32_t kByte = 1;
    // Stored when there is no target.
    constexpr std::uint8_t kNoUID = 0xFF;
}

// Saves the id of the target, one flag, and the nested state behind a flag that says whether there is one.
void BGSProcedureSitSleepExecState::Save(BGSSaveGameBuffer* a_buffer, SitSleepPackageData* a_package)
{
    std::uint8_t uid = kNoUID;
    if (a_package != nullptr) {
        uid = a_package->dataList.GetUIDForData(target);
    }
    a_buffer->SaveDataEndian(&uid, kByte, kByte, 0);
    a_buffer->SaveDataEndian(&unk20, kByte, kByte, 0);
    bool hasNestedState = nestedState != nullptr;
    a_buffer->SaveDataEndian(&hasNestedState, kByte, kByte, 0);
    if (hasNestedState) {
        nestedState->Save(a_buffer, a_package);
    }
}

// Loads what Save wrote: finds the target by its id and builds the nested state when there was one.
void BGSProcedureSitSleepExecState::Load(BGSLoadGameBuffer* a_buffer, SitSleepPackageData* a_package)
{
    std::uint8_t uid = kNoUID;
    a_buffer->LoadDataEndian(&uid, kByte, kByte);
    target = nullptr;
    if (a_package != nullptr) {
        target = static_cast<SitSleepTarget*>(a_package->dataList.GetByUID(uid));
    }
    a_buffer->LoadDataEndian(&unk20, kByte, kByte);
    bool hasNestedState;
    a_buffer->LoadDataEndian(&hasNestedState, kByte, kByte);
    if (hasNestedState) {
        NestedExecState*  state = nullptr;
        ExecStateFactory* factory = ExecStateFactories::Get45adc0()->Find45d070(g_execStateKind31ec6a0);
        if (factory != nullptr) {
            state = factory->Create();
        }
        nestedState = state;
        // NOTE: original calls the nested state even when no factory was found
        state->Load(a_buffer, a_package);
    }
}
