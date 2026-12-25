// Source exposure: mixed (the pinned image listing, its unwind data and its strings; CrashLogger PDB names in the included FixedVector1281c90.h; declarations from the included merged headers).
// Code origin: Stamped as a twin of 0x13671e0 (unmapped/support/ListRequest13671e0) with another response, another set of parameters and another path.
// Adapted bodies: the compared constructor, from its twin 0x13671e0 (unmapped/support/ListRequest13671e0)
// SPDX-License-Identifier: CC0-1.0
// 0x1368f70 ListRequest1368f70::ListRequest1368f70
// CI hash: 0x1368f70 ??0ListRequest1368f70@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUListParams1368f70@@$$QEAV?$UniquePtr@UResponse135ee60@@@bnet@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "ListRequest1368f70.h"

// Makes the request: its path, its headers and the session it belongs to. One more header is added when the caller asks for it.
ListRequest1368f70::ListRequest1368f70(std::shared_ptr<Session> a_session, const ListParams1368f70& a_params, bnet::UniquePtr<Response135ee60>&& a_response) :
    ResponseRequest_13671e0<Response135ee60>(10, MakePath_13694e0(a_params).Get(), 0, std::move(a_response), false, false)
{
    Function13d4000();
    Function13d48b0(a_session, true);
    if (a_params.unk158) {
        Function13d40c0(a_session);
    }
}
