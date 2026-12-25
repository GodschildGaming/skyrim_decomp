// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the hand-over follows the merged units unmapped/support/FreeFunction_12e1aa0 (0x12e1aa0) and FreeFunction_13126d0 (0x13126d0).
// Adapted bodies: CloneForSession12e7ce0, New12e7ce0 and the session check, from CloneForSession13126d0, New13126d0 and Function13126d0 in unmapped/support/FreeFunction_13126d0 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// bnet_std::void_t: EXE_RTTI; from the type of the callback
// Session, SessionCallback12e7ce0, unk090, session, kNoSession, kBadArgument, FindSession_13050d0, Fail_12da290, New12e7ce0, CloneForSession12e7ce0, Callback12e7ce0, Info12e7ce0, unk00, Text12e7ce0, Text12e7ce0::Empty, text: GUESS(low) STANDIN
// Function12e7ce0, Request12e7ce0, DeleteRequest_12d7ac0, Text_1ae3bc0, bundleId, a_session, a_info, a_callback: GUESS(low)
// bnet::UniquePtr, bnet::Callback, bnet::AsyncOperationProxy, ServiceRequest, gGlobalAllocFn, Function1305bc0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "FreeFunction_12e1aa0.h"
#include "FreeFunction_1305bc0.h"

namespace bnet_std {

// Stands for a response that has no value.
struct void_t
{
};

}  // namespace bnet_std

class Session;

// A text that belongs to somebody else.
struct Text12e7ce0
{
    // True when there is no text or when it has no characters.
    bool Empty() const
    {
        return !text || !*text;
    }

    const char* text;  // 00
};
static_assert(sizeof(Text12e7ce0) == 0x8, "Text12e7ce0 size");

using Callback12e7ce0 = bnet::Callback<bnet_std::void_t, bnet::HttpResponseInfo>;
static_assert(offsetof(Callback12e7ce0, requestId) == 0x78, "Callback::requestId offset");
static_assert(offsetof(Callback12e7ce0, result) == 0x88, "Callback::result offset");

// A callback with the session that its request belongs to.
class SessionCallback12e7ce0 : public Callback12e7ce0
{
public:
    std::uint8_t  unk090[0x428];  // 090
    std::uint64_t session;        // 4B8
};
static_assert(offsetof(SessionCallback12e7ce0, session) == 0x4B8, "SessionCallback12e7ce0::session offset");

// The result of a request for a session that is not known.
constexpr std::uint64_t kNoSession = 0x3000000000000;

// The result of a request with a missing argument.
constexpr std::uint64_t kBadArgument = 0x1000000000001;

// Returns the session with the given number, or null.
std::shared_ptr<Session> FindSession_13050d0(std::uint64_t a_session);  // callee at 0x13050d0

// Reports a_result to the callback and returns a proxy for the failed request. The merged Obj12da290.h declares it with a
// pointer in place of the result and a neutral type for the callback.
bnet::AsyncOperationProxy Fail_12da290(std::uint64_t a_result, bnet::UniquePtr<Callback12e7ce0>&& a_callback);  // callee at 0x12da290

// Makes an object in memory from the library's hook.
template <class T, class... Args>
T* New12e7ce0(Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(T));
    return new (memory) T(std::forward<Args>(a_args)...);
}

// Clones the callback and notes the session it belongs to.
inline bnet::UniquePtr<Callback12e7ce0> CloneForSession12e7ce0(const Callback12e7ce0& a_callback, std::uint64_t a_session)
{
    bnet::UniquePtr<Callback12e7ce0> result = a_callback.Clone();
    static_cast<SessionCallback12e7ce0*>(result.data)->session = a_session;
    return result;
}

// Tells which bundle to change and how.
struct Info12e7ce0
{
    std::uint8_t unk00[0x20];  // 00
    Text12e7ce0  bundleId;      // 20
};
static_assert(offsetof(Info12e7ce0, bundleId) == 0x20, "Info12e7ce0::bundleId offset");

// The request that sends the change. PreferenceRequest_136eb50.h, a unit in the same change, declares the same class from
// the side of its constructor, with other partial views of the parameters and of the callback.
class Request12e7ce0 : public ServiceRequest<Response1355b70>
{
public:
    Request12e7ce0(std::shared_ptr<Session> a_session, const Info12e7ce0& a_info, bnet::UniquePtr<Callback12e7ce0>&& a_callback);  // callee at 0x136eb50
    ~Request12e7ce0() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request12e7ce0) == 0x23040, "Request12e7ce0 size");

// Destroys the request and frees it.
void DeleteRequest_12d7ac0(void* a_request);  // callee at 0x12d7ac0

// The log message for a missing bundle id.
extern const char Text_1ae3bc0[];

bnet::AsyncOperationProxy Function12e7ce0(std::uint64_t a_session, const Info12e7ce0& a_info, const Callback12e7ce0& a_callback);  // compared: 0x12e7ce0
