// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the owning pointer is the one of the merged unit unmapped/support/FreeFunction_12e1aa0, and the function has the form of MakeRequest there. The session argument is typed as in this project's own unmapped/support/FreeFunction_1313330.
// Adapted bodies: MakeRequest, from unmapped/support/FreeFunction_12e1aa0.h (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// 0x131ca10 MakeRequest131ca10
// CI hash: 0x131ca10 ?MakeRequest131ca10@@YA?AV?$UniquePtr@VRequest_13cb3d0@@@bnet@@AEBV?$shared_ptr@VSession@@@std@@AEBQEAVService131ca10@@$$QEAV?$UniquePtr@VResponse131ca10@@@2@@Z
#include "FreeFunction_131ca10.h"

// Makes a request in memory from the installed allocator and returns it with the function that deletes it.
bnet::UniquePtr<Request_13cb3d0> MakeRequest131ca10(const std::shared_ptr<Session>& a_session, Service131ca10* const& a_service, bnet::UniquePtr<Response131ca10>&& a_response)
{
    void* memory = gGlobalAllocFn(sizeof(Request_13cb3d0));
    return bnet::UniquePtr<Request_13cb3d0>(
        new (memory) Request_13cb3d0(a_session, a_service, std::move(a_response)),
        &DeleteRequest_131d8b0);
}
