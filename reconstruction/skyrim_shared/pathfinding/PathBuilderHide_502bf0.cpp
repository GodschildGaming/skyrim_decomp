// Source exposure: mixed (the pinned image listing and its run-time type information; the Fallout 4 decompilation; community declarations).
// 0x502bf0 PathBuilderHide::PathBuilderHidePath::BuildPath
// CI hash: 0x502bf0 ?BuildPath@PathBuilderHidePath@PathBuilderHide@@QEBA_NAEBV?$BSTSmartPointer@VBSPathingRequest@@@@V?$BSTSmartPointer@VBSPathingSolution@@@@@Z
// Code origin: adapted from the Fallout 4 sibling body named below (CC0-1.0); layouts are from the pinned image listing.
// Adapted bodies: BuildPath, momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// SPDX-License-Identifier: CC0-1.0
// PathBuilderHide, PathBuilderHidePath: EXE_RTTI
// BuildPath: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_4_f4.cpp:338
#include "PathBuilderHide_502bf0.h"

// Builds a hide path when the request is a hide request.
bool PathBuilderHide::PathBuilderHidePath::BuildPath(const BSTSmartPointer<BSPathingRequest>& a_request,
    BSTSmartPointer<BSPathingSolution> a_solution) const
{
    bool built;
    if (a_request.ptr && a_request->GetType() == PathingRequestHide::GetStaticType()) {
        BSTSmartPointer<PathingRequestHide> hideRequest(static_cast<PathingRequestHide*>(a_request.ptr));
        built = BuildHidePath(hideRequest, a_solution);
    } else {
        built = false;
    }
    return built;
}
