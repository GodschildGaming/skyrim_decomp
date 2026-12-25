// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Document_572020, Accept, a_document, Platform572020, PlatformInterface572020, SingletonPart572020, Function1253e00, Function1257640, a_callback: GUESS(low) STANDIN
// RequestList572020, AcceptRequest572020, Request572020, Function5f4170, Function5f4680, a_kind, a_request, a_owner, g_requests572020, kAcceptDocument: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <functional>

class PlatformInterface572020
{
public:
    virtual ~PlatformInterface572020();  // 00
};

class SingletonPart572020
{
};

// The online services. It has two bases, so a pointer to one of its functions also carries an offset.
class Platform572020 : public PlatformInterface572020, public SingletonPart572020
{
public:
    std::int64_t Function1253e00(std::int32_t a_document, std::function<void()> a_callback);  // address taken: 0x1253e00
    void         Function1257640();  // address taken: 0x1257640
};

using AcceptRequest572020 = std::int64_t (Platform572020::*)(std::int32_t a_document, std::function<void()> a_callback);
using Request572020 = void (Platform572020::*)();

// Keeps track of the requests that wait for an answer.
class RequestList572020
{
public:
    std::int64_t Function5f4170(std::uint32_t a_kind, std::int32_t a_document, AcceptRequest572020 a_request, void* a_owner);  // callee at 0x5f4170
    void         Function5f4680(std::uint32_t a_kind, Request572020 a_request, void* a_owner);  // callee at 0x5f4680
};

extern RequestList572020* g_requests572020;  // data at 0x32049c0

// The kind of request that accepts a document.
constexpr std::uint32_t kAcceptDocument = 0x6D;

class Document_572020
{
public:
    void Accept(std::int32_t a_document);
};
