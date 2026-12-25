// Source exposure: mixed (the pinned image listing; community declarations; sibling source, through the look-alike it follows).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x17eed0 (reconstruction/unmapped/leaves/ClassTypeLeaf17eed0.cpp).
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5 (through the look-alike)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f3330 TESTexture::Function1f3330
// CI hash: 0x1f3330 ?Function1f3330@TESTexture@@SA?AVBSFixedString@@XZ
// Adapted bodies: the compared body, from its look-alike 0x17eed0 (reconstruction/unmapped/leaves/ClassTypeLeaf17eed0.cpp)
#include "TESTexture_1f3330.h"

// Returns the shared empty string, which is made on the first call.
BSFixedString TESTexture::Function1f3330()
{
    static BSFixedString emptyString("");
    return emptyString;
}
