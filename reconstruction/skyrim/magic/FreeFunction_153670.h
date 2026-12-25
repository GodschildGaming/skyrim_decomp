// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetBoneNameForMagicNodeType: CRASHLOGGER_PDB(59818@2026.10.24)
// FixedStrings, BSFixedString: from FreeFunction_5e1850.h, labelled there
// MagicNodeType, MagicNodeType::kLeft, MagicNodeType::kRight, a_nodeType, strings: GUESS(low); the first two values pick the left and right hand names, every other value the head name
#pragma once

#include "FreeFunction_5e1850.h"

enum class MagicNodeType : std::uint32_t
{
    kLeft = 0,
    kRight = 1
};

const BSFixedString& GetBoneNameForMagicNodeType(MagicNodeType a_nodeType);  // compared: 0x153670
