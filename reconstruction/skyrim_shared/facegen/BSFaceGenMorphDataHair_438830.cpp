// Source exposure: mixed (the pinned image listing; class names from the siblings fo4-private and momusdigital/fnv_decomp).
// Code origin: adapted from the matched twin 0x438e50 (gamebryo/nianimation/Owner438e50.cpp); the class is declared in the merged BSFaceGenMorphDataHair_4387f0.h.
// Sibling source: fo4-private@1b765c70 src/Shared/FaceGen/BSFaceGenMorphData.cpp:117 (cited by the included header for the class; not opened for this unit)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenmorphdata.cpp:616 (only its function names were read; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x438830 BSFaceGenMorphDataHair::~BSFaceGenMorphDataHair
// CI hash: 0x438830 ??1BSFaceGenMorphDataHair@@UEAA@XZ
// Adapted bodies: the compared body and the base destructors, from its twin 0x438e50 (gamebryo/nianimation/Owner438e50.cpp and NiInterpolator_f6cc00.h).
#include "BSFaceGenMorphDataHair_438830.h"

// Takes the object off the count of live reference-counted objects.
inline NiRefObject::~NiRefObject()
{
    _InterlockedDecrement(&ms_uiObjects);  // the engine counts live reference-counted objects atomically
}

// The morph data only refers to the triangle file, so there is nothing to release.
inline BSFaceGenMorphData::~BSFaceGenMorphData()
{
}

// The hair morph owns nothing; its base classes do the clean-up.
// guess: the class; the function follows the constructor of the hair morph at 0x4387f0 directly, and the sibling names a destructor for it as well.
BSFaceGenMorphDataHair::~BSFaceGenMorphDataHair()
{
}
