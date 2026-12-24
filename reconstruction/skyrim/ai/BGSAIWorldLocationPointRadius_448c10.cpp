// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the if-block follows reconstruction/skyrim/ai/BGSAIWorldLocationPointRadius.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x448c10 BGSAIWorldLocationPointRadius::Clone
// CI hash: 0x448c10 ?Clone@BGSAIWorldLocationPointRadius@@UEBAPEAV1@XZ
// Adapted bodies: BGSAIWorldLocationPointRadius::Initialize follows reconstruction/skyrim/ai/BGSAIWorldLocationPointRadius.cpp, Function448ee0
#include "BGSAIWorldLocationPointRadius_448c10.h"

// Returns a new location made from the same centre, cell, world space and radius. An exterior cell is
// not kept, and it gives its world space when none is set.
BGSAIWorldLocationPointRadius* BGSAIWorldLocationPointRadius::Clone() const
{
    AutoMemContext context(kPointRadiusMemoryContext);
    const float        oldRadius = field28;
    void*              oldSpace = space;
    PointLocationCell* oldCell = cell;
    BGSAIWorldLocationPointRadius* copy = g_pointRadiusAllocator->Allocate();
    copy->Initialize(pos, oldCell, oldSpace, oldRadius);
    return copy;
}
