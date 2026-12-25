// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x45e110 BGSProcedureAcquireExecState_45e110::BGSProcedureAcquireExecState_45e110
// CI hash: 0x45e110 ??0BGSProcedureAcquireExecState_45e110@@QEAA@XZ
// Adapted bodies: none
#include "BGSProcedureAcquireExecState_45e110.h"

// Starts without a reference or a child state, and with an empty target of its own.
BGSProcedureAcquireExecState_45e110::BGSProcedureAcquireExecState_45e110() :
    unk08(0x7FFFFFFF),
    unk10(0),
    field18(nullptr),
    childExecState(nullptr)
{
}
