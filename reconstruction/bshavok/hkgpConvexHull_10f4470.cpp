// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkVector4.h, hkArray.h and hkBool.h, CommonLibSSE-NG and sibling declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10f4470 hkgpConvexHull::GetPoint180
// CI hash: 0x10f4470 ?GetPoint180@hkgpConvexHull@@QEBAAEBUhkVector4@@XZ
// 0x10f4540 hkgpConvexHull::GetPoint160
// CI hash: 0x10f4540 ?GetPoint160@hkgpConvexHull@@QEBAAEBUhkVector4@@XZ
// 0x10f5270 hkgpConvexHull::CollectFaces8
// CI hash: 0x10f5270 ?CollectFaces8@hkgpConvexHull@@QEAAHHAEAU?$hkArray@E@@AEAU?$hkArray@G@@UhkBool@@@Z
// 0x10f52b0 hkgpConvexHull::CollectFaces32
// CI hash: 0x10f52b0 ?CollectFaces32@hkgpConvexHull@@QEAAHHAEAU?$hkArray@H@@0UhkBool@@@Z
// Adapted bodies: none.
#include "hkgpConvexHull_10f4470.h"

#include <intrin.h>

// Reports a hull whose mass properties were never built; the reporter may ask for a break. Both callers report the
// same source line, so the check is one function that is expanded in each.
static __forceinline void RequireMassProperties(const hkgpConvexHullImpl* a_impl)
{
    if (!a_impl->hasMassProperties) {
        char        text[0x200];
        hkErrStream stream(text, sizeof(text));
        stream << kNoMassPropertiesText << a_impl->sourceId << kNoMassPropertiesHint;
        if (g_errorReporter->Report(3, 0x79f9d887, text, kHullSourceFile, 367)) {
            // Stops in an attached debugger when the reporter asks for it.
            __debugbreak();
        }
    }
}

// Returns one of the two points that are known once the mass properties are built.
const hkVector4& hkgpConvexHull::GetPoint180() const
{
    RequireMassProperties(impl);
    return impl->point180;
}

// Returns the other of the two points.
const hkVector4& hkgpConvexHull::GetPoint160() const
{
    RequireMassProperties(impl);
    return impl->point160;
}

// Lists the faces with 8-bit corner counts and 16-bit corner numbers; the hull data only asks whether the mode is 0.
std::int32_t hkgpConvexHull::CollectFaces8(std::int32_t a_mode, hkArray<std::uint8_t>& a_faceSizes, hkArray<std::uint16_t>& a_indices, hkBool a_flag)
{
    return impl->CollectFaces8(a_faceSizes, a_indices, a_mode == 0, a_flag);
}

// The same with 32-bit corner counts and numbers.
std::int32_t hkgpConvexHull::CollectFaces32(std::int32_t a_mode, hkArray<std::int32_t>& a_faceSizes, hkArray<std::int32_t>& a_indices, hkBool a_flag)
{
    return impl->CollectFaces32(a_faceSizes, a_indices, a_mode == 0, a_flag);
}
