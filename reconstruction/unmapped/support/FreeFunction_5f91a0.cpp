// Source exposure: mixed (the pinned image listing and its type names; community headers through FreeFunction_5fa500.h).
// Code origin: written from the pinned image listing, stamped as a twin of 0x5f8d60 (unmapped/support/FreeFunction_5f8d60, same change); the response and list types come from the merged unit unmapped/support/FreeFunction_5fa500.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5f91a0 Function5f91a0
// CI hash: 0x5f91a0 ?Function5f91a0@@YAXAEAVBNETRequester@@IAEBURequest@1@AEBV?$CopiedList_5fa200@VBSLegalDocument@BSPlatform@@@@@Z
// Adapted bodies: the compared body, from its twin 0x5f8d60 (unmapped/support/FreeFunction_5f8d60)
#include "FreeFunction_5f91a0.h"

// Builds the response to a request for a list of legal documents and puts it in the queue of waiting responses.
void Function5f91a0(BNETRequester& a_requester, std::uint32_t a_result, const BNETRequester::Request& a_request, const CopiedList_5fa200<BSPlatform::BSLegalDocument>& a_values)
{
    auto response = std::make_shared<BNETRequester::LegalDocumentListRequestResponse>(a_request.unk00, a_request.name.c_str(), a_result, a_values);
    response->details = a_request.details;
    a_requester.responses.Push(response);
}
