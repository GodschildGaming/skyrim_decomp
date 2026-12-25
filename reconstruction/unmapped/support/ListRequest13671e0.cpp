// Source exposure: mixed (the pinned image listing, its unwind data and its strings; CrashLogger PDB names in the included FixedVector1281c90.h; declarations from the included merged headers).
// Code origin: original reconstruction from the pinned image listing; it follows the constructor of the similar request 0x136eb50 (unmapped/support/PreferenceRequest_136eb50), this author's own unit in the same change.
// Adapted bodies: the compared constructor, from 0x136eb50 (unmapped/support/PreferenceRequest_136eb50), this author's own unit in the same change
// SPDX-License-Identifier: CC0-1.0
// 0x13671e0 ListRequest13671e0::ListRequest13671e0
// CI hash: 0x13671e0 ??0ListRequest13671e0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUListParams13671e0@@$$QEAV?$UniquePtr@UResponse1367f60@@@bnet@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "ListRequest13671e0.h"

// Makes the request: its path, its headers and the session it belongs to. One more header is added when the caller asks for it.
ListRequest13671e0::ListRequest13671e0(std::shared_ptr<Session> a_session, const ListParams13671e0& a_params, bnet::UniquePtr<Response1367f60>&& a_response) :
    ResponseRequest_13671e0<Response1367f60>(10, MakePath_1367a70(a_params).Get(), 0, std::move(a_response), false, false)
{
    Function13d4000();
    Function13d48b0(a_session, true);
    if (a_params.unk158) {
        Function13d40c0(a_session);
    }
}
