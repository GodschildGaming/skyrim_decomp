// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: the release step follows the merged unit unmapped/support/BGSProcedureKeepAnEyeOnExecState_476340.h; the rest is written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x476270 BGSProcedureKeepAnEyeOnExecState::~BGSProcedureKeepAnEyeOnExecState
// CI hash: 0x476270 ??1BGSProcedureKeepAnEyeOnExecState@@UEAA@XZ
// Adapted bodies: the destructor repeats the steps of the merged member function in unmapped/support/BGSProcedureKeepAnEyeOnExecState_476340.cpp
#include "BGSProcedureKeepAnEyeOnExecState_476270.h"

// Gives the two held states back to their pools and clears both pointers.
BGSProcedureKeepAnEyeOnExecState::~BGSProcedureKeepAnEyeOnExecState()
{
    ReleaseState(unk08);
    ReleaseState(unk10);
    unk08 = nullptr;
    unk10 = nullptr;
}
