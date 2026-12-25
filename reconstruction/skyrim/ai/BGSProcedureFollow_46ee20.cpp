// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:254
// 0x46ee20 BGSProcedureFollow::Process
// CI hash: 0x46ee20 ?Process@BGSProcedureFollow@@UEBAXAEAVBGSProcessContext@@@Z
// Adapted bodies: BGSProcedureFollow::Process follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSProcedureFollow_46ee20.h"

namespace
{
// Positions of the parameters in the procedure's list.
constexpr std::uint32_t kSlowdownZoneParam = 1;
constexpr std::uint32_t kMatchSpeedZoneParam = 2;
constexpr std::uint32_t kProtectLeaderParam = 4;
}

// Reads the parameters into the running state, then follows the target, looking it up anew when it is gone.
void BGSProcedureFollow::Process(BGSProcessContext& a_context) const
{
    BGSProcedureFollowExecState& state = static_cast<BGSProcedureFollowExecState&>(a_context.rExecState);

    const bool protectLeader = GetBoolParam(a_context, kProtectLeaderParam);
    state.fSlowdownZoneWidth = GetFloatParam(a_context, kSlowdownZoneParam, g_followSlowdownZoneWidth.value.f);
    state.fMatchSpeedZoneWidth = GetFloatParam(a_context, kMatchSpeedZoneParam, g_followMatchSpeedZoneWidth.value.f);

    // The zone where the speed is matched may not be the smaller of the two.
    if (state.fMatchSpeedZoneWidth < state.fSlowdownZoneWidth) {
        const float slowdownZoneWidth = state.fSlowdownZoneWidth;
        state.fSlowdownZoneWidth = state.fMatchSpeedZoneWidth;
        state.fMatchSpeedZoneWidth = slowdownZoneWidth;
    }

    BSPointerHandleSmartPointer<RefrLookup46ee20> target(state.hTarget);
    if (target) {
        state.FollowWrapper(a_context, protectLeader);
    } else {
        InitExecState(a_context);
        RefrLookup46ee20::GetSmartPointer(state.hTarget, target);
        if (target) {
            state.FollowWrapper(a_context, protectLeader);
        }
    }
}
