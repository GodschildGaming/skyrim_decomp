// Source exposure: mixed (the pinned image listing and its type names; community headers through FreeFunction_5fa930.h).
// Code origin: written from the pinned image listing, stamped as a twin of 0x5f8d60 (unmapped/support/FreeFunction_5f8d60, same change); the response and list types come from the merged unit unmapped/support/FreeFunction_5fa930.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BNETRequester, BNETRequester::CollectionListRequestResponse, CopiedList_5fa200: declared in the included headers, labelled there
// Function5f9ac0, a_requester, a_result, a_request, a_values: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x5f8d60 (unmapped/support/FreeFunction_5f8d60)
#pragma once

#include "FreeFunction_5fa930.h"

// Queues the response to a request for a list of collections. The merged BNETRequester declares no such member, so the
// requester is a parameter here.
void Function5f9ac0(BNETRequester& a_requester, std::uint32_t a_result, const BNETRequester::Request& a_request, const CopiedList_5fa200<BSPlatform::BSUserContentCollection>& a_values);  // compared: 0x5f9ac0
