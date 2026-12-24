// Source exposure: mixed (community headers; CrashLogger PDB names; names from the 2013 linker map; the pinned image listing, its RTTI and the message text it prints; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the message stream and the error reporter come from bshavok/hkgpConvexHull_10f36d0.h, this author's own unit for 0x10f36d0 (same change), whose CheckIndices reports its error in the same way.
// Adapted bodies: the error report, from hkgpConvexHullImpl::CheckIndices in 0x10f36d0 (bshavok/hkgpConvexHull_10f36d0.h)
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbfba70 hkaAnimation::getDataChunks
// CI hash: 0xbfba70 ?getDataChunks@hkaAnimation@@UEBAXIMPEAUDataChunk@1@H@Z
#include "hkaAnimation_bfba70.h"

// Reports that this type of animation has no data chunks to give; it stops in a debugger when the reporter asks for it.
void hkaAnimation::getDataChunks(std::uint32_t, float, DataChunk*, std::int32_t) const
{
    char        text[0x200];
    hkErrStream stream(text, sizeof(text));
    stream << kNoDataChunksText1a0b950;
    if (g_hkError->Message(kMessageAssert, 0x54E32124, text, kAnimationSourceFile1a0b900, 37)) {
        __debugbreak();  // the reporter asked for a stop at the place of the error
    }
}
