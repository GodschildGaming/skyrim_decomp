// Source exposure: mixed (the pinned image listing, its unwind data and its strings; CrashLogger PDB names in the included FixedVector1281c90.h; declarations from the included merged headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written after its twin 0x1367380 (unmapped/support/BundleRequest_1367380); the base class, the parameters and the path come from ListRequest1368f70.h, a unit in the same change.
// 0x1369110 ContentRequest_1369110::ContentRequest_1369110
// CI hash: 0x1369110 ??0ContentRequest_1369110@@QEAA@IAEBUListParams1368f70@@$$QEAV?$UniquePtr@UResponse135ee60@@@bnet@@@Z
// Adapted bodies: the constructor, from its twin 0x1367380 (reconstruction/unmapped/support/BundleRequest_1367380.cpp, CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "ContentRequest_1369110.h"

// Makes the request: its path, what every request carries, and the language of the answer when the caller wants one.
ContentRequest_1369110::ContentRequest_1369110(std::uint32_t a_language, const ListParams1368f70& a_params, bnet::UniquePtr<Response135ee60>&& a_response) :
    ResponseRequest_13671e0<Response135ee60>(10, MakePath_13694e0(a_params).Get(), 0, std::move(a_response), false, false)
{
    Function13d4000();
    if (a_params.unk158) {
        Function13d4160(a_language);
    }
}
