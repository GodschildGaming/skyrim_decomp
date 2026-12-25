// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: written from the pinned image listing; the stand-ins and the error report follow bshavok/hkgpConvexHull_10f34f0 and bshavok/Objcc6720_cc6720 of open pull request 4148 (commit 45c50e6b17, same contributor, MIT), the vector assignment follows bshavok/Ownerb8b0d0_b8b3d0.h of open pull request 4172 (commit 718529bc42, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for the stream object.
// 0x10f35d0 hkgpConvexHull::Function10f35d0
// 0x10f4350 hkgpConvexHull::Function10f4350
// Adapted bodies: the error report in each function follows hkgpConvexHull::Function10f34f0, from reconstruction/bshavok/hkgpConvexHull_10f34f0.cpp of open pull request 4148 (commit 45c50e6b17, same contributor, MIT); the vector assignment in the header follows hkVector4_b8b0d0 of bshavok/Ownerb8b0d0_b8b3d0.h of open pull request 4172 (commit 718529bc42, same contributor, MIT).
// kMessageError, kUnset1C6Id, kUnset1C6Line, kUnset1C4Id, kUnset1C4Line, kBufferSize, buffer, stream, checked: GUESS(low)
#include "hkgpConvexHull_10f35d0.h"

namespace
{
    constexpr std::int32_t kMessageError = 3;
    constexpr std::int32_t kUnset1C6Id = 0x79F9D886;
    constexpr std::int32_t kUnset1C6Line = 359;
    constexpr std::int32_t kUnset1C4Id = 0x79F9D887;
    constexpr std::int32_t kUnset1C4Line = 367;
    constexpr std::int32_t kBufferSize = 512;
}

// Returns one vector of the list at 0x60 of the working data. Reports an error first when the flag at 0x1C6 is not set, and stops in the debugger when the reporter asks for it.
const Vector10f35d0& hkgpConvexHull::Function10f35d0(std::int32_t a_index) const
{
    const hkgpConvexHullImpl* const checked = impl;  // the data that the check and its report are about
    if (!checked->unk1C6) {
        char buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        (stream << g_text1a97698).Functionaaf120(checked->unk1C0) << g_text1a976b0;
        if (g_hkError->Message(kMessageError, kUnset1C6Id, buffer, g_text1a97700, kUnset1C6Line)) {
            __debugbreak();  // the break the reporter asked for
        }
    }
    return impl->unk060[a_index];
}

// Copies the matrix at 0x130 and the vector at 0x170 of the working data. Reports an error first when the flag at 0x1C4 is not set, and stops in the debugger when the reporter asks for it.
void hkgpConvexHull::Function10f4350(Matrix10f35d0& a_matrix, Vector10f35d0& a_vector) const
{
    const hkgpConvexHullImpl* const checked = impl;  // the data that the check and its report are about
    if (!checked->unk1C4) {
        char buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        (stream << g_text1a97790).Functionaaf120(checked->unk1C0) << g_text1a977b0;
        if (g_hkError->Message(kMessageError, kUnset1C4Id, buffer, g_text1a97700, kUnset1C4Line)) {
            __debugbreak();  // the break the reporter asked for
        }
    }
    a_matrix = impl->unk130;
    a_vector = impl->unk170;
}
