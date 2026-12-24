// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through NiRefObject_263330.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x861ce0 CombatTargetSelector::CombatTargetSelector
// CI hash: 0x861ce0 ??0CombatTargetSelector@@QEAA@PEAXI@Z
// Adapted bodies: none.
#include "CombatTargetSelector_861ce0.h"

// Builds the object from its arguments.
CombatTargetSelector::CombatTargetSelector(void* a_arg1, std::uint32_t a_arg2) :
    unk10(a_arg1),
    unk1C(a_arg2),
    unk20(1)
{
    Function561900(unk10, this);
}
