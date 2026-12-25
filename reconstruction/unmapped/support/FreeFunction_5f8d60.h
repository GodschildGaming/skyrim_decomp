// Source exposure: mixed (the pinned image listing and its type names; community headers through FreeFunction_5fa200.h).
// Code origin: written from the pinned image listing; the body follows the merged units unmapped/support/BNETRequester_5f8e60 and unmapped/support/FreeFunction_5fa200, whose types it uses.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BNETRequester, BNETRequester::UInt32ListRequestResponse, CopiedList_5fa200: declared in the included headers, labelled there
// Function5f8d60, a_requester, a_result, a_request, a_values: GUESS(low)
// Adapted bodies: the compared body, from BNETRequester::QueueStringList (unmapped/support/BNETRequester_5f8e60)
#pragma once

#include "FreeFunction_5fa200.h"

// Queues the response to a request for a list of numbers. The merged BNETRequester declares no such member, so the
// requester is a parameter here.
void Function5f8d60(BNETRequester& a_requester, std::uint32_t a_result, const BNETRequester::Request& a_request, const CopiedList_5fa200<std::uint32_t>& a_values);  // compared: 0x5f8d60
