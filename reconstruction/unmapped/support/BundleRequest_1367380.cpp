// Source exposure: mixed (the pinned image listing, its unwind data and its strings; CrashLogger PDB names in the included FixedVector1281c90.h; declarations from the included merged headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; the base class, the parameters and the path come from ListRequest13671e0.h, a unit in the same change.
// 0x1367380 BundleRequest_1367380::BundleRequest_1367380
// CI hash: 0x1367380 ??0BundleRequest_1367380@@QEAA@IAEBUListParams13671e0@@$$QEAV?$UniquePtr@UResponse1367f60@@@bnet@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "BundleRequest_1367380.h"

// Makes the request: its path, what every request carries, and the language of the answer when the caller wants one.
BundleRequest_1367380::BundleRequest_1367380(std::uint32_t a_language, const ListParams13671e0& a_params, bnet::UniquePtr<Response1367f60>&& a_response) :
    ResponseRequest_13671e0<Response1367f60>(10, MakePath_1367a70(a_params).Get(), 0, std::move(a_response), false, false)
{
    Function13d4000();
    if (a_params.unk158) {
        Function13d4160(a_language);
    }
}
