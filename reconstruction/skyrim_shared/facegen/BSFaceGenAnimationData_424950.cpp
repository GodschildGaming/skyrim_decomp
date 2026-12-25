// Source exposure: mixed (the pinned image listing and its RTTI; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x424950 BSFaceGenAnimationData_424950::SetMood
// CI hash: 0x424950 ?SetMood@BSFaceGenAnimationData_424950@@QEAAXIM@Z
// Adapted bodies: none.
#include "BSFaceGenAnimationData_424950.h"

// Shows one mood at the given strength and no other expression, unless something else controls the face.
void BSFaceGenAnimationData_424950::SetMood(std::uint32_t a_mood, float a_value)
{
    // The last two values, for combat, are not listed; the language sets them to zero.
    ExpressionValues424950 expressions = {
        0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,        // dialogue
        0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,  // mood
    };
    if (!exprOverride && !unk21A && !unk21D) {
        const std::uint32_t index = ExpressionValues424950::kFirstMood + a_mood;
        if (index >= ExpressionValues424950::kFirstMood && index < ExpressionValues424950::kFirstCombat) {
            expressions.values[index] = a_value;
            Function4246c0(expressions.values);
        }
    }
}
