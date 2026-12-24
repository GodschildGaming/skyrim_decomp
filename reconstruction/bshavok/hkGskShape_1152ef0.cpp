// Source exposure: mixed (community headers; CrashLogger PDB names; names from the 2013 linker map; the pinned image listing, its RTTI and the message text it prints; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the message stream and the error reporter come from bshavok/hkgpConvexHull_10f36d0.h, this author's own unit for 0x10f36d0 (same change), whose CheckIndices reports its error in the same way.
// Adapted bodies: the error report, from hkgpConvexHullImpl::CheckIndices in 0x10f36d0 (bshavok/hkgpConvexHull_10f36d0.h)
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1152ef0 hkGskShape::convertVertexIdsToVertices
// CI hash: 0x1152ef0 ?convertVertexIdsToVertices@hkGskShape@@UEBAXPEAEHPEAUhkVector4@@@Z
#include "hkGskShape_1152ef0.h"

// Reports that this shape cannot be used with a cache; it stops in a debugger when the reporter asks for it.
void hkGskShape::convertVertexIdsToVertices(std::uint8_t*, std::int32_t, hkVector4*) const
{
    char        text[0x200];
    hkErrStream stream(text, sizeof(text));
    stream << kNotWithCacheText1a990c0;
    if (g_hkError->Message(kMessageAssert, 0x50CC4DA8, text, kGskSourceFile1a990f0, 45)) {
        __debugbreak();  // the reporter asked for a stop at the place of the error
    }
}
