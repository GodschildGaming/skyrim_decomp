// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: instantiates the merged template of bscore/BSTArray_585690.h; the element types are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationSetRequestRef: STANDIN GUESS(low); the smart pointer element of an array in AnimationFileManagerSingleton
// ScriptRecordRef: STANDIN GUESS(low); a smart pointer to a counted record of the script code
// request, record: GUESS(low)
#pragma once

#include <cstdint>

#include "BSTArray_585690.h"
#include "../skyrim_shared/tempeffects/ShaderReferenceEffect_5e0350.h"
#include "../unmapped/support/FreeFunction_bebc80.h"
#include "../unmapped/support/Obj14cca40.h"

// An element that owns one count of an animation file request.
struct AnimationSetRequestRef
{
    ~AnimationSetRequestRef() { Functionbebc80(request); }

    Recordbebc80* request;  // 00
};
static_assert(sizeof(AnimationSetRequestRef) == 0x8, "AnimationSetRequestRef size");

// An element that owns one count of a script record, which itself holds an array of such elements.
struct ScriptRecordRef
{
    ~ScriptRecordRef() { Obj14cca40::Function14cca40(record); }

    Obj14cca40* record;  // 00
};
static_assert(sizeof(ScriptRecordRef) == 0x8, "ScriptRecordRef size");

extern template class BSTArray<TextureRequest>;
extern template class BSTArray<AnimationSetRequestRef>;
extern template class BSTArray<ScriptRecordRef>;
