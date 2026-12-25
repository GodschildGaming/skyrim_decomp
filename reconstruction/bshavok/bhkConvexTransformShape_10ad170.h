// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through bhkTransformShape_10b3fa0.h, community headers, CrashLogger PDB names, 2013 map names and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the base class and the other types come through bhkTransformShape_10b3fa0.h, this author's own unit for 0x10b3fa0 in the same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexTransformShape: EXE_RTTI
// bhkConvexTransformShape_10ad170, CopyMembers, a_clone, a_cloning: GUESS(low)
#pragma once

#include "bhkTransformShape_10b3fa0.h"

// The merged bhkConvexTransformShape lacks this override.
class bhkConvexTransformShape_10ad170 : public bhkConvexTransformShape
{
public:
    void CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning) override;  // 32, compared: 0x10ad170
};
