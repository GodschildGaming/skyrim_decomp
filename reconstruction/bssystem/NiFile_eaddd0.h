// Source exposure: mixed (the pinned image listing; through NiFile.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written after the merged unit of 0xfc27b0 (bssystem/Unlockfc27b0); the class, the member and the imported function differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFile_eaddd0, Functioneaddd0: GUESS(low); guess: a member of NiFile, from its place among the NiFile functions and the stream pointer at 38
#pragma once

#include <cstddef>
#include <cstdio>
#include "NiFile.h"

// The merged NiFile declares no function for this address; this view adds it.
class NiFile_eaddd0 : public NiFile
{
public:
    long Functioneaddd0() const;  // compared: 0xeaddd0
};
static_assert(offsetof(NiFile_eaddd0, file) == 0x38, "NiFile_eaddd0::file offset");
