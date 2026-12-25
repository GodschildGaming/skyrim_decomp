// Source exposure: mixed (the pinned image listing, its unwind data and its strings; CrashLogger PDB names in the included FixedVector1281c90.h; declarations from the included merged headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; same constructor as this author's own unit for 0x136eb50 (reconstruction/unmapped/support/PreferenceRequest_136eb50), same change, with other texts.
// 0x136ef70 PreferenceRequest_136ef70::PreferenceRequest_136ef70
// CI hash: 0x136ef70 ??0PreferenceRequest_136ef70@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUPreferenceParams_136eb50@@$$QEAV?$UniquePtr@UResponse134aa20@@@bnet@@@Z
// Adapted bodies: the compared body, from its twin 0x136eb50 (reconstruction/unmapped/support/PreferenceRequest_136eb50.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "PreferenceRequest_136ef70.h"

// Makes the request: its path, its headers, the session it belongs to and the text it sends.
PreferenceRequest_136ef70::PreferenceRequest_136ef70(std::shared_ptr<Session> a_session, const PreferenceParams_136eb50& a_params, bnet::UniquePtr<Response134aa20>&& a_response) :
    ResponseRequest_136eb50(10, MakePath_136eb50(gText1af97e0, a_params, gText1af97f8).Get(), 2, false, false, std::move(a_response))
{
    Function13d4000();
    Function13d48b0(a_session, false);
    Function13d3e90();
    Function13d3e40();
    Function13d3f00(a_session);
    Function13d4050(gText1af2398);
    a_params.WriteTo(&body);
}
