// Source exposure: mixed (the pinned image listing and its type names; community headers through FreeFunction_5fa200.h).
// Code origin: written from the pinned image listing; the body follows the merged units unmapped/support/BNETRequester_5f8e60 and unmapped/support/FreeFunction_5fa200, whose types it uses.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5f8d60 Function5f8d60
// CI hash: 0x5f8d60 ?Function5f8d60@@YAXAEAVBNETRequester@@IAEBURequest@1@AEBV?$CopiedList_5fa200@I@@@Z
// Adapted bodies: the compared body, from BNETRequester::QueueStringList (unmapped/support/BNETRequester_5f8e60)
#include "FreeFunction_5f8d60.h"

// Builds the response to a request for a list of numbers and puts it in the queue of waiting responses.
void Function5f8d60(BNETRequester& a_requester, std::uint32_t a_result, const BNETRequester::Request& a_request, const CopiedList_5fa200<std::uint32_t>& a_values)
{
    auto response = std::make_shared<BNETRequester::UInt32ListRequestResponse>(a_request.unk00, a_request.name.c_str(), a_result, a_values);
    response->details = a_request.details;
    a_requester.responses.Push(response);
}
