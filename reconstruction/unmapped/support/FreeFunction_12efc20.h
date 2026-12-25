// Source exposure: mixed (the pinned image listing; the executable's run-time type information, through the included FreeFunction_12e1aa0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; the hand-over of a request follows the merged unit unmapped/support/FreeFunction_12e1aa0 and NewRequest follows New13126d0 in the merged unmapped/support/FreeFunction_13126d0.h (this project, CC0-1.0). The guessed names Document, Sink and the run of bytes agree with DocumentRequest_1377f50.h of the open pull request 4119 at a9ff0c2244 (same contributor, CC0-1.0), which was read.
// Settings12eeb90, unk00000, lists: GUESS(low) STANDIN; what a request is sent with, only its size and its four lists are known
// Callback1377ee0, Callback1378160, Callback1378620, Document1378160, Sink1378160: GUESS(low); never defined here, their use is a guess
// SettingsRequest12efc20, Request1377ee0, Request1378160, Request1378420, Request1378620, unk21FB8: GUESS(low) STANDIN; the image has no type names for these requests
// Function12efc20, Function12efce0, Function12efe70, Function12eff40, NewRequest, DeleteRequest_12ede90: GUESS(low)
// a_settings, a_callback, a_document, a_sink, a_bytes, a_size, a_flag, a_text, a_value, a_request, a_args, memory: GUESS(low)
// bnet::UniquePtr, bnet::AsyncOperationProxy, ServiceRequestBase, GetContext_12fc5f0, Submit_13485b0, gGlobalAllocFn: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "FreeFunction_12e1aa0.h"

// What to send a request with. Its clean-up empties the four lists.
struct Settings12eeb90
{
    // Gives back what the members hold.
    ~Settings12eeb90();  // callee at 0x12eeb90

    std::uint8_t  unk00000[0x21400];  // 00000
    std::uint64_t lists[4][0x3D];     // 21400; each starts with its count
};
static_assert(offsetof(Settings12eeb90, lists) == 0x21400, "Settings12eeb90::lists offset");
static_assert(sizeof(Settings12eeb90) == 0x21BA0, "Settings12eeb90 size");

// guess: these are told about the reply of a request.
class Callback1377ee0;
class Callback1378160;
class Callback1378620;

// guess: a value that a request sends as text.
class Document1378160;

// guess: receives the content of a reply.
class Sink1378160;

// The part that the four requests share: the functions that the base class leaves open.
class SettingsRequest12efc20 : public ServiceRequestBase
{
public:
    void        Unk_03() override;                                // 03
    void        Unk_04() override;                                // 04
    void        SetResponseText(const char* a_text) override;     // 06
    void        SetResponseUnk78(std::int64_t a_value) override;  // 08
    const char* GetBody() const override;                         // 09
    std::size_t GetBodyLength() const override;                   // 0A
};
static_assert(sizeof(SettingsRequest12efc20) == 0x21FB8, "SettingsRequest12efc20 size");

// A request that is made from its settings and a callback alone.
class Request1377ee0 : public SettingsRequest12efc20
{
public:
    // Callee at 0x1377ee0, declared only.
    Request1377ee0(const Settings12eeb90& a_settings, const Callback1377ee0& a_callback);

    std::uint8_t unk21FB8[0x1088];  // 21FB8
};
static_assert(sizeof(Request1377ee0) == 0x23040, "Request1377ee0 size");

// guess: a request that sends a document and passes the reply to a sink.
class Request1378160 : public SettingsRequest12efc20
{
public:
    // Callee at 0x1378160, declared only.
    Request1378160(const Settings12eeb90& a_settings, const Document1378160& a_document, const Sink1378160& a_sink,
        const Callback1378160& a_callback);

    std::uint8_t unk21FB8[0x1098];  // 21FB8
};
static_assert(sizeof(Request1378160) == 0x23050, "Request1378160 size");

// guess: a request that sends a run of bytes.
class Request1378620 : public SettingsRequest12efc20
{
public:
    // Callee at 0x1378620, declared only. What a_flag sets is unknown.
    Request1378620(const Settings12eeb90& a_settings, const std::uint8_t* a_bytes, std::size_t a_size,
        const Callback1378620& a_callback, bool a_flag);

    std::uint8_t unk21FB8[0x28];  // 21FB8
};
static_assert(sizeof(Request1378620) == 0x21FE0, "Request1378620 size");

// guess: a request that sends a run of bytes and passes the reply to a sink.
class Request1378420 : public SettingsRequest12efc20
{
public:
    // Callee at 0x1378420, declared only. What a_flag sets is unknown.
    Request1378420(const Settings12eeb90& a_settings, const std::uint8_t* a_bytes, std::size_t a_size,
        const Sink1378160& a_sink, const Callback1378160& a_callback, bool a_flag);

    std::uint8_t unk21FB8[0x38];  // 21FB8
};
static_assert(sizeof(Request1378420) == 0x21FF0, "Request1378420 size");

// Makes a request in memory from the library's hook.
template <class Request, class... Args>
Request* NewRequest(Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(Request));
    return new (memory) Request(std::forward<Args>(a_args)...);
}

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12ede90(void* a_request);  // callee at 0x12ede90

// Each of these sends one request and returns the proxy for it.
bnet::AsyncOperationProxy Function12efc20(Settings12eeb90 a_settings, const Callback1377ee0& a_callback);  // compared: 0x12efc20
bnet::AsyncOperationProxy Function12efce0(Settings12eeb90 a_settings, const Document1378160& a_document, const Sink1378160& a_sink,
    const Callback1378160& a_callback);  // compared: 0x12efce0
bnet::AsyncOperationProxy Function12efe70(Settings12eeb90 a_settings, const std::uint8_t* a_bytes, std::size_t a_size,
    const Callback1378620& a_callback);  // compared: 0x12efe70
bnet::AsyncOperationProxy Function12eff40(Settings12eeb90 a_settings, const std::uint8_t* a_bytes, std::size_t a_size,
    const Sink1378160& a_sink, const Callback1378160& a_callback);  // compared: 0x12eff40
