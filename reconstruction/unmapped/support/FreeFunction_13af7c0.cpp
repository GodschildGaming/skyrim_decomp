// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the owning pointer is the one of the merged unit unmapped/support/FreeFunction_12e1aa0, and the function has the form of MakeRequest there. The session argument is typed as in this project's own unmapped/support/FreeFunction_1313330.
// Adapted bodies: MakeRequest, from unmapped/support/FreeFunction_12e1aa0.h (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// 0x13af7c0 MakeRequest13af7c0
// CI hash: 0x13af7c0 ?MakeRequest13af7c0@@YA?AV?$UniquePtr@VRequest_1434be0@@@bnet@@AEBV?$shared_ptr@VSession@@@std@@AEBUParams13af7c0@@$$QEAV?$UniquePtr@UResponse13af7c0@@@2@@Z
#include "FreeFunction_13af7c0.h"

// Makes a request in memory from the installed allocator and returns it with the function that deletes it.
bnet::UniquePtr<Request_1434be0> MakeRequest13af7c0(const std::shared_ptr<Session>& a_session, const Params13af7c0& a_params, bnet::UniquePtr<Response13af7c0>&& a_response)
{
    void* memory = gGlobalAllocFn(sizeof(Request_1434be0));
    return bnet::UniquePtr<Request_1434be0>(
        new (memory) Request_1434be0(a_session, a_params, std::move(a_response)),
        &DeleteRequest_13af8f0);
}
