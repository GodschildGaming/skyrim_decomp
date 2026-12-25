// Source exposure: mixed (CrashLogger PDB names; community declarations through merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes come from the merged header of 0x266a20
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; AutoMemContext stands in its merged header with its origin
// BGSStaticCollection_266a80: CRASHLOGGER_PDB(59818@2026.10.24); the address suffix is ours
// ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "BGSStaticCollection_266a20.h"
#include "bscore/AutoMemContext.h"

// The merged BGSStaticCollection of this header declares only its constructor.
class BGSStaticCollection_266a80 : public TESBoundObject, public TESModelTextureSwap
{
public:
    ~BGSStaticCollection_266a80() override;  // compared: 0x266a80

    void ClearData();  // callee at 0x1e36b0; a member of TESForm
};
static_assert(sizeof(BGSStaticCollection_266a80) == 0x68, "BGSStaticCollection size");
