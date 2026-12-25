// Source exposure: mixed (the pinned image listing, RTTI and std::function tables; through the included headers, CrashLogger PDB names and sibling game-code names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12c3e80 MessageClient_12c3e80::SendAndWait<Request_12c3e80>
// CI hash: 0x12c3e80 ??$SendAndWait@URequest_12c3e80@@@MessageClient_12c3e80@@QEAA?AW4BNetResult@BSPlatform@@UCapture584b00@@@Z
// 0x12c4110 MessageClient_12c3e80::SendAndWait<Request_12c4110>
// CI hash: 0x12c4110 ??$SendAndWait@URequest_12c4110@@@MessageClient_12c3e80@@QEAA?AW4BNetResult@BSPlatform@@UCapture584b00@@@Z
// 0x12c43a0 MessageClient_12c3e80::SendAndWait<Request_12c43a0>
// CI hash: 0x12c43a0 ??$SendAndWait@URequest_12c43a0@@@MessageClient_12c3e80@@QEAA?AW4BNetResult@BSPlatform@@UCapture584b00@@@Z
// 0x12c4630 MessageClient_12c3e80::SendAndWait<Request_12c4630>
// CI hash: 0x12c4630 ??$SendAndWait@URequest_12c4630@@@MessageClient_12c3e80@@QEAA?AW4BNetResult@BSPlatform@@UCapture584b00@@@Z
// 0x12c5a00 MessageClient_12c3e80::SendAndWait<Request_12c5a00>
// CI hash: 0x12c5a00 ??$SendAndWait@URequest_12c5a00@@@MessageClient_12c3e80@@QEAA?AW4BNetResult@BSPlatform@@UCapture584b00@@@Z
// Adapted bodies: none.
#include "MessageClient_12c3e80.h"

// Sends a request and waits for it. Returns what its callback got, kNoAnswer if that was not called, or kUnavailable if nothing was sent.
template <class Request>
BSPlatform::BNetResult MessageClient_12c3e80::SendAndWait(Capture584b00 a_message)
{
    auto result = bnet::Account::kNoAnswer;
    if (service->Function1252f90()) {
        Wait_12b2be0(Send<Request>(a_message, [&result](BSPlatform::BNetResult a_result, std::uint64_t) { result = a_result; }));
    } else {
        result = kUnavailable;
    }
    return result;
}

template BSPlatform::BNetResult MessageClient_12c3e80::SendAndWait<Request_12c3e80>(Capture584b00);
template BSPlatform::BNetResult MessageClient_12c3e80::SendAndWait<Request_12c4110>(Capture584b00);
template BSPlatform::BNetResult MessageClient_12c3e80::SendAndWait<Request_12c43a0>(Capture584b00);
template BSPlatform::BNetResult MessageClient_12c3e80::SendAndWait<Request_12c4630>(Capture584b00);
template BSPlatform::BNetResult MessageClient_12c3e80::SendAndWait<Request_12c5a00>(Capture584b00);
