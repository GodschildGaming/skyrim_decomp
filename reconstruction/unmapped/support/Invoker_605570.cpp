// Source exposure: mixed (the pinned image listing and its RTTI; through Lambda22f0981d_5ae5a0.h, sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x605570 Invoker_605570::DoCall
// CI hash: 0x605570 ?DoCall@Invoker_605570@@QEAAXAEBW4BNetResult@BSPlatform@@AEB_KAEBUCapture584b00@@@Z
// Adapted bodies: none.
#include "Invoker_605570.h"

// Calls the lambda with a copy of the content id.
void Invoker_605570::DoCall(const BSPlatform::BNetResult& a_result, const std::uint64_t& a_request, const Capture584b00& a_contentId)
{
    // The lambda is looked up before the content id is copied.
    const Lambdaff9fd72b* const callable = &lambda;
    callable->Invoke(a_result, a_request, a_contentId);
}
