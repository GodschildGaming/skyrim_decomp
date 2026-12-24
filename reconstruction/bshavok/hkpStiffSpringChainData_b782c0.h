// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpStiffSpringChainData: EXE_RTTI
// atoms, a_flag: GUESS(low) STANDIN
#pragma once

#include "hkpBreakableConstraintData_b76750.h"

// Partial view: only the members up to the atoms are declared; later ones may exist.
class hkpStiffSpringChainData : public hkpConstraintData
{
public:
    // Used on an object that was loaded from a file; it keeps the loaded data and sets the bridge atom up again.
    explicit hkpStiffSpringChainData(hkFinishLoadedObjectFlag a_flag);

    OwnedBridgeAtom atoms;  // 18
};
