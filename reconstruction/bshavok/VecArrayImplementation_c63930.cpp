// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; sibling-build symbol names and community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc63930 VecArrayImplementation_c63930::SetSize
// CI hash: 0xc63930 ?SetSize@VecArrayImplementation_c63930@@UEAAXH@Z
// Adapted bodies: none
#include "VecArrayImplementation_c63930.h"

// Resizes the array to a_size vectors; new ones are zero.
void VecArrayImplementation_c63930::SetSize(std::int32_t a_size)
{
    ResizeAndFill(*allocator, realArray, realsPerVector * a_size, 0.0f);
}
