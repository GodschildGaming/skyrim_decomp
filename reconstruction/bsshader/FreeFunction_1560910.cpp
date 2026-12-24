// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the merged BSBatchRenderer_15606b0.h).
// Code origin: adapted from the merged twin 0x15606b0 (bsshader/BSBatchRenderer_15606b0); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1560910 Function1560910
// CI hash: 0x1560910 ?Function1560910@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x15606b0 (bsshader/BSBatchRenderer_15606b0).
#include "FreeFunction_1560910.h"

// Resets the batch renderer's shared group state, as BSBatchRenderer::InitSDM does.
void Function1560910()
{
    BSBatchRenderer::groupState = nullptr;
    BSBatchRenderer::groupIndex = 0;
    BSBatchRenderer::nextGroupState = nullptr;
}
