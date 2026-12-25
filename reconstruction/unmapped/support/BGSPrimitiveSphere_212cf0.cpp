// Source exposure: mixed (CrashLogger PDB names; community headers through the shared header bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. The memory tag scope is that of unmapped/support/BGSPrimitiveSphere_213830.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json (the absolute value is one mask with no double round trip)
// 0x212cf0 BGSPrimitiveSphere_212cf0::Create
// CI hash: 0x212cf0 ?Create@BGSPrimitiveSphere_212cf0@@SAPEAV1@MAEBUValue212cf0@@@Z
// Adapted bodies: none.
#include "BGSPrimitiveSphere_212cf0.h"

// Makes a sphere primitive of the given radius on the engine heap, under memory tag 0x1F.
BGSPrimitiveSphere_212cf0* BGSPrimitiveSphere_212cf0::Create(float a_radius, const Value212cf0& a_value)
{
    SphereMemTagScope          memTag(0x1Fu);
    BGSPrimitiveSphere_212cf0* sphere = new BGSPrimitiveSphere_212cf0();
    sphere->Slot01(a_value);
    sphere->SetRadius(a_radius);
    return sphere;
}
