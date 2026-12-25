// Source exposure: mixed (the pinned image listing, its unwind data and its strings; CrashLogger PDB names in the included FixedVector1281c90.h; declarations from the included merged headers).
// Code origin: Stamped as a twin of 0x13671e0 (unmapped/support/ListRequest13671e0) with another response, another set of parameters and another path.
// SPDX-License-Identifier: CC0-1.0
// ListRequest13684e0, ListParams13684e0, MakePath_1368a50, a_params, a_session, a_response: GUESS(low) STANDIN; after the path that the request is sent to
// ResponseRequest_13671e0, ListFilters13671e0: declared and labelled in the included header
// Session, RequestPath_136eb50, RequestCore_136eb50, RequestBody_136eb50, bnet::UniquePtr, FixedText, Response135db70: declared and labelled in the included headers
#pragma once

#include <memory>

#include "ListRequest13671e0.h"
#include "ServiceRequest_135db70.h"

// What the caller asks for. Partial view: only the start that all list requests have is declared.
struct ListParams13684e0 : ListFilters13671e0
{
};

// Puts the path of the request together; guess: with the filters of the caller at its end.
RequestPath_136eb50 MakePath_1368a50(const ListParams13684e0& a_params);  // callee at 0x1368a50, declared only

// Asks the service for a list of collections. guess: from the text of its path. The function at 0x12e6740 makes one.
class ListRequest13684e0 : public ResponseRequest_13671e0<Response135db70>
{
public:
    ListRequest13684e0(std::shared_ptr<Session> a_session, const ListParams13684e0& a_params, bnet::UniquePtr<Response135db70>&& a_response);  // compared: 0x13684e0
    ~ListRequest13684e0() override;  // 00
};
static_assert(sizeof(ListRequest13684e0) == 0x23040, "ListRequest13684e0 size");
