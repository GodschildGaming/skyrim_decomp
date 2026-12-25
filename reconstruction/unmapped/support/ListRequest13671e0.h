// Source exposure: mixed (the pinned image listing, its unwind data and its strings; CrashLogger PDB names in the included FixedVector1281c90.h; declarations from the included merged headers).
// Code origin: original reconstruction from the pinned image listing; it follows the constructor of the similar request 0x136eb50 (unmapped/support/PreferenceRequest_136eb50), this author's own unit in the same change.
// SPDX-License-Identifier: CC0-1.0
// ListRequest13671e0, ListParams13671e0, MakePath_1367a70, a_params, a_session, a_response: GUESS(low) STANDIN; after the path that the request is sent to
// OptionalValue13671e0, value, hasValue, ListFilters13671e0, unk000, unk008, unk010, unk020, unk030, unk040, unk158: GUESS(low) STANDIN
// ResponseRequest_13671e0, body, response, unk23038, Function13d40c0: GUESS(low) STANDIN
// Session, RequestPath_136eb50, RequestCore_136eb50, RequestBody_136eb50, bnet::UniquePtr, FixedText, Response1367f60: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "PreferenceRequest_136eb50.h"
#include "ServiceRequest.h"
#include "ServiceRequest_1367f60.h"

// A value that the caller may leave out. The functions that write the path test the flag before they read the value.
template <class T>
struct OptionalValue13671e0
{
    T    value;
    bool hasValue;
};

// The start of the parameters of all three list requests. 0x13d20b0 and 0x13d22f0 write these values into the path.
// Partial view: more values follow.
struct ListFilters13671e0
{
    OptionalValue13671e0<std::int32_t>      unk000;  // 000
    OptionalValue13671e0<std::int32_t>      unk008;  // 008
    OptionalValue13671e0<std::uint64_t>     unk010;  // 010
    OptionalValue13671e0<std::uint64_t>     unk020;  // 020
    OptionalValue13671e0<std::uint64_t>     unk030;  // 030
    OptionalValue13671e0<FixedText<0x100>>  unk040;  // 040
    bool                                    unk158;  // 158; guess: send the header that depends on the session or the language
};
static_assert(offsetof(ListFilters13671e0, unk158) == 0x158, "ListFilters13671e0::unk158 offset");

// A request that fills in a Response, with a constructor that the image keeps as a function of its own. The merged
// ServiceRequest is the same class, but it declares no constructor and keeps the two halves of the response pointer as
// separate members. The merged Owner13674c0, Owner135d5c0 and Owner135e5e0 are stand-ins that declare its destructor.
template <class Response>
class ResponseRequest_13671e0 : public RequestCore_136eb50
{
public:
    // Takes over the response. Callees at 0x1367130, 0x1368430 and 0x1368ec0, one for each response type; declared only.
    ResponseRequest_13671e0(std::int32_t a_unk008, const char* a_path, std::int32_t a_unk3B0, bnet::UniquePtr<Response>&& a_response, bool a_unk21798, bool a_unk217C0);
    ~ResponseRequest_13671e0() override;  // 00; callees at 0x13674c0, 0x135d5c0 and 0x135e5e0, declared only

    void Function13d40c0(std::shared_ptr<Session> a_session);  // callee at 0x13d40c0, declared only; guess: adds a header that depends on the session

    RequestBody_136eb50       body;      // 21FB8
    bnet::UniquePtr<Response> response;  // 23028
    std::uint64_t             unk23038;  // 23038
};

// What the caller asks for. Partial view: only the start that all list requests have is declared.
struct ListParams13671e0 : ListFilters13671e0
{
};

// Puts the path of the request together; guess: with the filters of the caller at its end.
RequestPath_136eb50 MakePath_1367a70(const ListParams13671e0& a_params);  // callee at 0x1367a70, declared only

// Asks the service for a list of bundles. guess: from the text of its path. The function at 0x12e6530 makes one.
class ListRequest13671e0 : public ResponseRequest_13671e0<Response1367f60>
{
public:
    ListRequest13671e0(std::shared_ptr<Session> a_session, const ListParams13671e0& a_params, bnet::UniquePtr<Response1367f60>&& a_response);  // compared: 0x13671e0
    ~ListRequest13671e0() override;  // 00
};
static_assert(sizeof(ListRequest13671e0) == 0x23040, "ListRequest13671e0 size");
