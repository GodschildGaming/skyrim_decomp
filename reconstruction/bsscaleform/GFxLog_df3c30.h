// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included header).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0xddd750. The classes come from DejaGFxLogger_1172460.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0xddd750 (reconstruction/unmapped/support/Objddd750.cpp), written here as a destructor.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// GRefCountImplCore, GFxState, GFxLogBase, GFxLog: EXE_RTTI; declared in the included header
// GFxLog_df3c30: GUESS(low) STANDIN; the class is GFxLog, by the two tables this function leaves in the object and by its place beside the GFxLog destructors
#pragma once

#include "bsscaleform/DejaGFxLogger_1172460.h"

// View of GFxLog: the merged class has its destructor defaulted inside the class, so it cannot hold this separate one.
class GFxLog_df3c30 : public GFxState, public GFxLogBase<GFxLog>
{
public:
    ~GFxLog_df3c30() override;  // compared: 0xdf3c30
};
static_assert(sizeof(GFxLog_df3c30) == 0x20, "GFxLog size");
