// Source exposure: mixed (the pinned image listing; community declarations; sibling source f3_decomp, cited for a resemblance only).
// Code origin: the destructor is reconstructed from the pinned image listing; the NiRefObject and NiPointer bodies follow CommonLibSSE-NG and the merged bsshader/BSLightingShaderMaterialEye_15251a0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: NiRefObject::IncRefCount and NiRefObject::DecRefCount from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp (MIT); NiPointer::~NiPointer and NiPointer::operator= from its include/RE/N/NiSmartPointer.h (MIT), written as in reconstruction/bsshader/BSLightingShaderMaterialEye_15251a0.h
// 0x520fe0 SharedResource1a05e0::~SharedResource1a05e0
// CI hash: 0x520fe0 ??1SharedResource1a05e0@@QEAA@XZ
#include "SharedResource1a05e0_520fe0.h"

// Lets go of the two counted objects before the array, the entries and the global pointer are cleared.
SharedResource1a05e0::~SharedResource1a05e0()
{
    object2040 = nullptr;
    object2048 = nullptr;
}
