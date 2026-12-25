// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the owning pointer is the one of the merged unit unmapped/support/FreeFunction_12e1aa0, and the function has the form of MakeRequest there. The session argument is typed as in this project's own unmapped/support/FreeFunction_1313330.
// Adapted bodies: MakeRequest, from unmapped/support/FreeFunction_12e1aa0.h (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// 0x131c6b0 MakeRequest131c6b0
// CI hash: 0x131c6b0 ?MakeRequest131c6b0@@YA?AV?$UniquePtr@VRequest_13b5100@@@bnet@@AEBV?$shared_ptr@VSession@@@std@@AEBQEAVService131c6b0@@$$QEAV?$UniquePtr@VResponse131c6b0@@@2@@Z
#include "FreeFunction_131c6b0.h"

// Makes a request in memory from the installed allocator and returns it with the function that deletes it.
bnet::UniquePtr<Request_13b5100> MakeRequest131c6b0(const std::shared_ptr<Session>& a_session, Service131c6b0* const& a_service, bnet::UniquePtr<Response131c6b0>&& a_response)
{
    void* memory = gGlobalAllocFn(sizeof(Request_13b5100));
    return bnet::UniquePtr<Request_13b5100>(
        new (memory) Request_13b5100(a_session, a_service, std::move(a_response)),
        &DeleteRequest_131d7b0);
}
