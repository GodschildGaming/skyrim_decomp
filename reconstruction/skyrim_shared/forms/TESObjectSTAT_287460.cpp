// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; a location in the FO3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:23156 resembles TESObjectSTAT::TESObjectSTAT (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x287460 TESObjectSTAT::TESObjectSTAT
// CI hash: 0x287460 ??0TESObjectSTAT@@QEAA@XZ
// Adapted bodies: none.
#include "TESObjectSTAT_287460.h"

// Sets a new object to its starting values.
TESObjectSTAT::TESObjectSTAT() :
    unk68(90.0f),
    unk70(nullptr),
    unk78(0),
    unk79()
{
    formType = 0x22;
}
