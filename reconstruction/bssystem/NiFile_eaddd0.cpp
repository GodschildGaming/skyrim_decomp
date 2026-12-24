// Source exposure: mixed (the pinned image listing; through NiFile.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written after the merged unit of 0xfc27b0 (bssystem/Unlockfc27b0); the class, the member and the imported function differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeaddd0 NiFile_eaddd0::Functioneaddd0
// CI hash: 0xeaddd0 ?Functioneaddd0@NiFile_eaddd0@@QEBAJXZ
// Adapted bodies: the compared body, from its twin 0xfc27b0 (bssystem/Unlockfc27b0.cpp).
#include "NiFile_eaddd0.h"

// Returns the current position of the underlying C stream.
long NiFile_eaddd0::Functioneaddd0() const
{
    return std::ftell(static_cast<std::FILE*>(file));
}
