// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexTranslateShape: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// scaleX, unk00, ScaleBy, a_vector, a_scale, lanes, info, child, scale: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bhkConvexTranslateShape_10ad6e0.h"

// The cloning process, down to the scale the clone is made at.
class NiCloningProcess
{
public:
    std::uint8_t unk00[0x68];  // 00
    float        scaleX;       // 68
};
static_assert(offsetof(NiCloningProcess, scaleX) == 0x68, "NiCloningProcess scale offset");
