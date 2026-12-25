// Source exposure: mixed (the pinned image listing, its unwind data and its strings; CrashLogger PDB names in the included FixedVector1281c90.h; declarations from the included merged headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; RequestPath_136eb50::Get and the members of the two request classes follow the merged ServiceRequest.h.
// Adapted bodies: RequestPath_136eb50::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h (CC0-1.0).
// PreferenceRequest_136eb50, PreferenceParams_136eb50, WriteTo, unk00, unk20: GUESS(low) STANDIN; after the path that the request is sent to
// RequestPath_136eb50, Append, Get, heap, length, inlineText, unkFC0, unkFC1, MakePath_136eb50: GUESS(low) STANDIN
// RequestCore_136eb50, Function13d4000, Function13d48b0, Function13d3e90, Function13d3e40, Function13d3f00, Function13d4050, Function13d4160, a_language: GUESS(low) STANDIN
// RequestBody_136eb50, ResponseRequest_136eb50, AddAgentHeader, AddHeader_1349740, body, response, unk23038: GUESS(low) STANDIN
// Session, gText1af2028, gText1b0d650, gText1af2398, gText1af96b8, gText1af96d0: GUESS(low) STANDIN; the texts are not yet defined
// ServiceRequestBase, RequestBody, Response134aa20, HookAllocator1281c90, bnet::UniquePtr: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>
#include <vector>

#include "FixedVector1281c90.h"
#include "FreeFunction_12e1aa0.h"
#include "ServiceRequest_134aa20.h"

class Session;

extern const wchar_t gText1af2028[];  // 0x1af2028; the name of a header
extern const wchar_t gText1b0d650[];  // 0x1b0d650; its value

// The path of a request, put together from parts. The merged InlineText has the same first members, but it keeps
// its heap block as three plain pointers and has neither this constructor nor the two members at the end.
class RequestPath_136eb50
{
public:
    explicit RequestPath_136eb50(const char* a_text);  // callee at 0x13e5980, declared only

    void Append(const char* a_text);  // callee at 0x13e5f70, declared only; puts a separator in front when there is none

    // Returns the text: from the heap block when there is one, from inside the object otherwise.
    const char* Get() const
    {
        return heap.capacity() > 0 ? heap.data() : inlineText;
    }

    std::vector<char, HookAllocator1281c90<char>> heap;  // 000
    std::size_t length;                                  // 018
    char        inlineText[0xFA0];                       // 020
    bool        unkFC0;                                  // FC0; Append does nothing when it is set
    char        unkFC1;                                  // FC1
};
static_assert(offsetof(RequestPath_136eb50, inlineText) == 0x20, "RequestPath_136eb50::inlineText offset");
static_assert(offsetof(RequestPath_136eb50, unkFC0) == 0xFC0, "RequestPath_136eb50::unkFC0 offset");

// ServiceRequestBase with the constructor and the functions that the merged class does not declare.
// The merged Obj13d4000, Obj13d4050 and Obj13d4160 declare three of the functions for unnamed stand-in classes, and
// SessionBase13283c0 declares the destructor for one with other members.
class RequestCore_136eb50 : public ServiceRequestBase
{
public:
    RequestCore_136eb50(std::int32_t a_unk008, const char* a_path, std::int32_t a_unk3B0, bool a_unk21798, bool a_unk217C0);  // callee at 0x13d39a0, declared only
    ~RequestCore_136eb50() override;  // 00; callee at 0x13283c0, declared only

    void Function13d4000();                                              // callee at 0x13d4000, declared only
    void Function13d48b0(std::shared_ptr<Session> a_session, bool a_unk);  // callee at 0x13d48b0, declared only
    void Function13d3e90();                                              // callee at 0x13d3e90, declared only
    void Function13d3e40();                                              // callee at 0x13d3e40, declared only
    void Function13d3f00(std::shared_ptr<Session> a_session);            // callee at 0x13d3f00, declared only
    void Function13d4050(const char* a_value);                           // callee at 0x13d4050, declared only
    void Function13d4160(std::uint32_t a_language);                      // callee at 0x13d4160, declared only; guess: adds a header that names the language
};
static_assert(sizeof(RequestCore_136eb50) == 0x21FB8, "RequestCore_136eb50 size");

// RequestBody with the constructor that makes it empty.
class RequestBody_136eb50 : public RequestBody
{
public:
    RequestBody_136eb50();  // callee at 0x12ffec0, declared only
};

// A request that fills in a Response134aa20. The merged ServiceRequest<Response134aa20> is the same class, but it
// declares no constructor and keeps the two halves of the response pointer as separate members.
class ResponseRequest_136eb50 : public RequestCore_136eb50
{
public:
    // Takes over the response and adds two headers.
    ResponseRequest_136eb50(std::int32_t a_unk008, const char* a_path, std::int32_t a_unk3B0, bool a_unk21798, bool a_unk217C0, bnet::UniquePtr<Response134aa20>&& a_response) :
        RequestCore_136eb50(a_unk008, a_path, a_unk3B0, a_unk21798, a_unk217C0),
        body(),
        response(std::move(a_response)),
        unk23038(0)
    {
        AddAgentHeader();
        AddHeader_1349740(gText1af2028, gText1b0d650);
    }

    ~ResponseRequest_136eb50() override;  // 00; callee at 0x134a320, declared only

    void AddAgentHeader();                                                        // callee at 0x134a520, declared only
    void AddHeader_1349740(const wchar_t* a_name, const wchar_t* const& a_value);  // callee at 0x1349740, declared only

    RequestBody_136eb50              body;      // 21FB8
    bnet::UniquePtr<Response134aa20> response;  // 23028
    std::uint64_t                    unk23038;  // 23038
};
static_assert(sizeof(ResponseRequest_136eb50) == 0x23040, "ResponseRequest_136eb50 size");

// What the caller asks for. Partial view: only what the constructor reads is declared.
struct PreferenceParams_136eb50
{
    void WriteTo(RequestBody* a_body) const;  // callee at 0x13d2740, declared only; guess: writes the members as the request's text

    std::uint8_t unk00[0x20];  // 00
    const char*  unk20;        // 20; the middle part of the path
};
static_assert(offsetof(PreferenceParams_136eb50, unk20) == 0x20, "PreferenceParams_136eb50::unk20 offset");

// Joins two fixed parts of a path with the text from the caller between them.
inline RequestPath_136eb50 MakePath_136eb50(const char* a_first, const PreferenceParams_136eb50& a_params, const char* a_last)
{
    RequestPath_136eb50 path(a_first);
    path.Append(a_params.unk20);
    path.Append(a_last);
    return path;
}

extern const char gText1af2398[];  // 0x1af2398; the content type
extern const char gText1af96b8[];  // 0x1af96b8; the first part of the path
extern const char gText1af96d0[];  // 0x1af96d0; the last part of the path

// Sets the preference for one bundle. guess: from the texts of its path.
class PreferenceRequest_136eb50 : public ResponseRequest_136eb50
{
public:
    PreferenceRequest_136eb50(std::shared_ptr<Session> a_session, const PreferenceParams_136eb50& a_params, bnet::UniquePtr<Response134aa20>&& a_response);  // compared: 0x136eb50
    ~PreferenceRequest_136eb50() override;  // 00
};
static_assert(sizeof(PreferenceRequest_136eb50) == 0x23040, "PreferenceRequest_136eb50 size");
