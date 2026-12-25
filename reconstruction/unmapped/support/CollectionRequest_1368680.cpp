// Source exposure: mixed (the pinned image listing, its unwind data and its strings; CrashLogger PDB names in the included FixedVector1281c90.h; declarations from the included merged headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written after its twin 0x1367380 (unmapped/support/BundleRequest_1367380); the base class, the parameters and the path come from ListRequest13684e0.h, a unit in the same change.
// 0x1368680 CollectionRequest_1368680::CollectionRequest_1368680
// CI hash: 0x1368680 ??0CollectionRequest_1368680@@QEAA@IAEBUListParams13684e0@@$$QEAV?$UniquePtr@UResponse135db70@@@bnet@@@Z
// Adapted bodies: the constructor, from its twin 0x1367380 (reconstruction/unmapped/support/BundleRequest_1367380.cpp, CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CollectionRequest_1368680.h"

// Makes the request: its path, what every request carries, and the language of the answer when the caller wants one.
CollectionRequest_1368680::CollectionRequest_1368680(std::uint32_t a_language, const ListParams13684e0& a_params, bnet::UniquePtr<Response135db70>&& a_response) :
    ResponseRequest_13671e0<Response135db70>(10, MakePath_1368a50(a_params).Get(), 0, std::move(a_response), false, false)
{
    Function13d4000();
    if (a_params.unk158) {
        Function13d4160(a_language);
    }
}
