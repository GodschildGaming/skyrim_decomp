// Source exposure: mixed (the executable's run-time type information; community declarations through merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; AutoMemContext stands in its merged header with its origin
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1eaaf0 TESModel_1eaaf0::InitializeDataComponent
// CI hash: 0x1eaaf0 ?InitializeDataComponent@TESModel_1eaaf0@@UEAAXXZ
#include "TESModel_1eaaf0.h"

// Resets the model to an empty path without textures or addons; allocations made here count for the forms' memory context.
void TESModel_1eaaf0::InitializeDataComponent()
{
    AutoMemContext context(0x65);
    model = ModelPath_1eaaf0::Empty();
    textures = nullptr;
    addons = nullptr;
    counts = ModelCounts_1eaaf0();
}
