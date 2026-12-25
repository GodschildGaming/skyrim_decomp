// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations).
// Code origin: original declarations from the pinned image listing; the streams and the base modifier come from the included merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysSimpleColorModifier, BSPSysSimpleColorModifier::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiColorA, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiColorA::LoadStream, colors, fadeInEnd, fadeOutStart, firstEnd, secondStart, secondEnd, thirdStart: GUESS(low); the six times are named as in the twin 0x157d040
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/BSPSysLODModifier_157de60.h"

// A color with alpha.
struct NiColorA
{
    void LoadStream(NiStream& a_stream);  // callee at 0xef31c0, declared only

    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

// Blends particles through three colors over their life. The byte at 0x78 that its clone function sets is left out,
// since loading does not touch it.
class BSPSysSimpleColorModifier : public NiPSysModifier
{
public:
    void LoadBinary(NiStream& a_stream);  // compared: 0x157ceb0

    NiColorA colors[3];  // 30
    float fadeInEnd;     // 60
    float fadeOutStart;  // 64
    float firstEnd;      // 68
    float secondStart;   // 6C
    float secondEnd;     // 70
    float thirdStart;    // 74
};
static_assert(offsetof(BSPSysSimpleColorModifier, thirdStart) == 0x74, "thirdStart offset");
