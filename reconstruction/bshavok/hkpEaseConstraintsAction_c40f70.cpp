// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched 0x1153fd0 (reconstruction/unmapped/support/FreeFunction_1153fd0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Recipe reason: Havok is built without exceptions; the image has no cleanup data for the stream object.
// 0xc40f70 hkpEaseConstraintsAction::Clone
// Adapted bodies: none
#include "hkpEaseConstraintsAction_c40f70.h"

#include <intrin.h>

namespace
{
    constexpr std::int32_t kMessageError = 3;
    constexpr std::int32_t kCloneErrorId = 0x196BAF1;
    constexpr std::int32_t kCloneErrorLine = 156;
}

// Reports an error instead of making a copy, stops in the debugger when the reporter asks for it, and returns null.
hkpAction* hkpEaseConstraintsAction::Clone()
{
    char buffer[512];
    hkErrStream stream(buffer, sizeof(buffer));
    stream << g_text1a12718;
    if (g_hkError->Message(kMessageError, kCloneErrorId, buffer, g_text1a12740, kCloneErrorLine)) {
        __debugbreak();  // the break the reporter asked for
    }
    return nullptr;
}
