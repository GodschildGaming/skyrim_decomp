// Source exposure: mixed (the pinned image listing, its unwind data and its strings; CrashLogger PDB names in the included FixedVector1281c90.h; declarations from the included merged headers).
// Code origin: Stamped as a twin of 0x13671e0 (unmapped/support/ListRequest13671e0) with another response, another set of parameters and another path.
// SPDX-License-Identifier: CC0-1.0
// ListRequest1368f70, ListParams1368f70, MakePath_13694e0, a_params, a_session, a_response: GUESS(low) STANDIN; after the path that the request is sent to
// ResponseRequest_13671e0, ListFilters13671e0: declared and labelled in the included header
// Session, RequestPath_136eb50, RequestCore_136eb50, RequestBody_136eb50, bnet::UniquePtr, FixedText, Response135ee60: declared and labelled in the included headers
#pragma once

#include <memory>

#include "ListRequest13671e0.h"
#include "ServiceRequest_135ee60.h"

// What the caller asks for. Partial view: only the start that all list requests have is declared.
struct ListParams1368f70 : ListFilters13671e0
{
};

// Puts the path of the request together; guess: with the filters of the caller at its end.
RequestPath_136eb50 MakePath_13694e0(const ListParams1368f70& a_params);  // callee at 0x13694e0, declared only

// Asks the service for a list of content. guess: from the text of its path. The function at 0x12e6950 makes one.
class ListRequest1368f70 : public ResponseRequest_13671e0<Response135ee60>
{
public:
    ListRequest1368f70(std::shared_ptr<Session> a_session, const ListParams1368f70& a_params, bnet::UniquePtr<Response135ee60>&& a_response);  // compared: 0x1368f70
    ~ListRequest1368f70() override;  // 00
};
static_assert(sizeof(ListRequest1368f70) == 0x23040, "ListRequest1368f70 size");
