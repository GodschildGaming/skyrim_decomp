// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the merged header; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class and its helpers come from the merged header of 0x1ea9e0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ClearDataComponent has the steps of the merged destructor at 0x1ea9e0, which contains it
// TESModel_1eabc0: EXE_RTTI; the class whose table holds this function in slot 2, with this unit's address as suffix
// ClearDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../../unmapped/support/TESModel_1ea9e0.h"

// The merged TESModel declares no member besides its destructor. ClearDataComponent is virtual in the image;
// it is declared non-virtual because only this body is compared.
class TESModel_1eabc0 : public TESModel
{
public:
    void ClearDataComponent();  // compared: 0x1eabc0
};
