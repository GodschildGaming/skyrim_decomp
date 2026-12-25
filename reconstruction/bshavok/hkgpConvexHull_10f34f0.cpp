// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 PDB layout hint through hkStringPtr_aa7850.h; the pinned image listing and its RTTI).
// Code origin: reconstructed from the pinned image listing; the error report follows the matched 0x1153fd0 (reconstruction/unmapped/support/FreeFunction_1153fd0.cpp) and the stream declarations follow reconstruction/bshavok/hkpEaseConstraintsAction_c40f70.h of pull request 4026 at 4b3b83bc1a (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for the stream object.
// 0x10f34f0 hkgpConvexHull::Function10f34f0
// 0x10f4190 hkgpConvexHull::Function10f4190
// 0x10f4270 hkgpConvexHull::Function10f4270
// Adapted bodies: the error report in each function follows Function1153fd0 (reconstruction/unmapped/support/FreeFunction_1153fd0.cpp, CC0-1.0) and hkpEaseConstraintsAction::Clone (reconstruction/bshavok/hkpEaseConstraintsAction_c40f70.cpp, pull request 4026 at 4b3b83bc1a, same contributor, MIT).
// kMessageError, kUnset1C6Id, kUnset1C6Line, kUnset1C4Id, kUnset1C4Line, buffer, stream, checked: GUESS(low)
#include "hkgpConvexHull_10f34f0.h"

#include <intrin.h>

namespace
{
    constexpr std::int32_t kMessageError = 3;
    constexpr std::int32_t kUnset1C6Id = 0x79F9D886;
    constexpr std::int32_t kUnset1C6Line = 359;
    constexpr std::int32_t kUnset1C4Id = 0x79F9D887;
    constexpr std::int32_t kUnset1C4Line = 367;
}

// Returns the number at 0x68 of the working data. Reports an error first when the flag at 0x1C6 is not set, and stops in the debugger when the reporter asks for it.
std::int32_t hkgpConvexHull::Function10f34f0() const
{
    const hkgpConvexHullImpl* const checked = impl;
    if (!checked->unk1C6) {
        char buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        (stream << g_text1a97698).Functionaaf120(checked->unk1C0) << g_text1a976b0;
        if (g_hkError->Message(kMessageError, kUnset1C6Id, buffer, g_text1a97700, kUnset1C6Line)) {
            __debugbreak();  // the break the reporter asked for
        }
    }
    return impl->unk068;
}

// Returns the number at 0x1B0 of the working data. Reports an error first when the flag at 0x1C4 is not set, and stops in the debugger when the reporter asks for it.
float hkgpConvexHull::Function10f4190() const
{
    const hkgpConvexHullImpl* const checked = impl;
    if (!checked->unk1C4) {
        char buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        (stream << g_text1a97790).Functionaaf120(checked->unk1C0) << g_text1a977b0;
        if (g_hkError->Message(kMessageError, kUnset1C4Id, buffer, g_text1a97700, kUnset1C4Line)) {
            __debugbreak();  // the break the reporter asked for
        }
    }
    return impl->unk1B0;
}

// Returns the number at 0x1B4 of the working data. Reports an error first when the flag at 0x1C4 is not set, and stops in the debugger when the reporter asks for it.
float hkgpConvexHull::Function10f4270() const
{
    const hkgpConvexHullImpl* const checked = impl;
    if (!checked->unk1C4) {
        char buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        (stream << g_text1a97790).Functionaaf120(checked->unk1C0) << g_text1a977b0;
        if (g_hkError->Message(kMessageError, kUnset1C4Id, buffer, g_text1a97700, kUnset1C4Line)) {
            __debugbreak();  // the break the reporter asked for
        }
    }
    return impl->unk1B4;
}
