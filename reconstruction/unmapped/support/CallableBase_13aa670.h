// Source exposure: mixed (type names of the executable and CrashLogger PDB names of the lock functions, through the included headers; the pinned image listing).
// Code origin: adapted from the merged LoginFlow1433f70 and CallableBase_1468790 in unmapped/support (CC0-1.0); ReplyText14252e0 is also declared in MovedCallback14252e0.h of the open pull request 4108 at 37670cbba4 (same contributor, CC0-1.0). Offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: RecordConnectReply, RecordSystemsReply and LoginFlow1433850::RecordSessionReply, from LoginFlow13abc50::OnConnectReply in unmapped/support/FreeFunction_13abc50.cpp
// ReplyText14252e0: GUESS(low) STANDIN; derived from the text type that LoginSteps13abc50::SetText takes, which the class of that pull request is not
// ReplyRecord12eea70: GUESS(low) STANDIN; bnet::HttpResponseInfo and the merged Status12eea70 have its layout and its move, but neither is the type that LoginSteps13abc50::SetRecord takes
// ConnectReplyHandler13aa670, ConnectReplyHandler14334c0, SystemsReplyHandler13aa8c0, SystemsReplyHandler1433750, SessionReplyHandler1433850: GUESS(low) STANDIN; the callables of five replies, named after the merged handlers with the same steps; that their owners are the merged login flows is a guess from the equal offsets
// ConnectParams, ConnectFunction, SystemsParams, SystemsFunction, SessionParams, SessionFunction, Systems13aa8c0, Session1433850: GUESS(low); what the replies carry is not known
// LoginFlow1433850, LoginResults1433850, kSessionStep: GUESS(low) STANDIN; a third login flow, whose steps are part of its results
// RecordConnectReply, RecordSystemsReply, RecordSessionReply, Flow, a_flow: GUESS(low)
// owner, guard, progress, progressStep, lock, results, session, steps, unk000, unk088, unk150, a_params, a_other: GUESS(low)
// CallableBase, ICopyableCallable, FunctionImpl, Copyable, CallbackParams, void_t, UniquePtr: declared and labelled in Callback.h and UniquePtr.h
// guess: the tables of these wrappers are of that class. The image has no type information for them; they have the same four slots, and the parameters the same order
// InlineText, LoginFlow13abc50, LoginSteps13abc50, StepRecord13abc50, ExclusiveLockGuard13abc50, SRWLock1308e90, LoginFlow1433f70: declared and labelled in ServiceRequest.h, FreeFunction_13abc50.h, FreeFunction_1308e90.h and LoginFlow1433f70.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "Callback.h"
#include "FreeFunction_13abc50.h"
#include "LoginFlow1433f70.h"
#include "UniquePtr.h"

// The text that the reply to connecting carries, with room for 512 characters inside the object.
class ReplyText14252e0 : public InlineText<char, 0x200>
{
public:
    // Takes the text of a_other and leaves it empty.
    // noexcept: the exception data of 0x1386720 has a terminate state covering the call it makes.
    ReplyText14252e0(ReplyText14252e0&& a_other) noexcept;  // callee at 0x1386720
};
static_assert(sizeof(ReplyText14252e0) == 0x220, "ReplyText14252e0 size");

// The outcome of a request with both of its texts: the record that LoginSteps13abc50::SetRecord takes, which can be handed on.
class ReplyRecord12eea70 : public StepRecord13abc50
{
public:
    // Takes both texts of a_other and leaves them empty.
    // noexcept: the exception data of the image marks 0x12eea70 as a function that cannot throw.
    ReplyRecord12eea70(ReplyRecord12eea70&& a_other) noexcept;  // callee at 0x12eea70
};
static_assert(sizeof(ReplyRecord12eea70) == 0x428, "ReplyRecord12eea70 size");

using ConnectParams = bnet::CallbackParams<bnet_std::void_t, ReplyText14252e0>;
static_assert(offsetof(ConnectParams, result) == 0x10, "ConnectParams::result offset");
static_assert(offsetof(ConnectParams, info) == 0x18, "ConnectParams::info offset");
static_assert(offsetof(ConnectParams, service) == 0x238, "ConnectParams::service offset");

struct Systems13aa8c0;
using SystemsParams = bnet::CallbackParams<bnet::UniquePtr<Systems13aa8c0>, ReplyRecord12eea70>;
static_assert(offsetof(SystemsParams, result) == 0x18, "SystemsParams::result offset");
static_assert(offsetof(SystemsParams, info) == 0x20, "SystemsParams::info offset");
static_assert(offsetof(SystemsParams, service) == 0x448, "SystemsParams::service offset");

struct Session1433850;

// Trades objects with a_other, which then releases the one that was here. The merged Obj14246a0.h has it as Obj14246a0::operator=.
// noexcept: the exception data of the image marks 0x14246a0 as a function that cannot throw.
template <>
bnet::UniquePtr<Session1433850>& bnet::UniquePtr<Session1433850>::operator=(bnet::UniquePtr<Session1433850>&& a_other) noexcept;  // callee at 0x14246a0

using SessionParams = bnet::CallbackParams<bnet::UniquePtr<Session1433850>, ReplyRecord12eea70>;

// The function objects that receive such replies.
using ConnectFunction = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(ConnectParams&&)>;
using SystemsFunction = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(SystemsParams&&)>;
using SessionFunction = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(SessionParams&&)>;

// What the third login flow has gathered so far.
struct LoginResults1433850
{
    std::uint8_t                      unk000[0x80];  // 000
    bnet::UniquePtr<Session1433850>*  session;       // 080
    std::uint8_t                      unk088[0x10];  // 088
    LoginSteps13abc50                 steps;         // 098
};
static_assert(offsetof(LoginResults1433850, session) == 0x80, "LoginResults1433850::session offset");
static_assert(offsetof(LoginResults1433850, steps) == 0x98, "LoginResults1433850::steps offset");

// The step that a LoginFlow1433850 records for its session; what it stands for is not known.
constexpr LoginSteps13abc50::Step kSessionStep = static_cast<LoginSteps13abc50::Step>(1);

// A login flow with its progress where the other two have it, but with another lock.
class LoginFlow1433850
{
public:
    // Records the outcome of the step, keeps what the reply carries when the result is 0, and moves the login progress on by one step.
    void RecordSessionReply(SessionParams& a_params)
    {
        ExclusiveLockGuard13abc50 guard(&lock);
        results->steps.SetRecord(kSessionStep, a_params.result, a_params.info);
        if (a_params.result == 0) {
            bnet::UniquePtr<Session1433850>& session = *results->session;
            session = std::move(a_params.response);
        }
        progress += progressStep;
    }

    std::uint8_t         unk000[0x148];  // 000
    float                progress;       // 148
    float                progressStep;   // 14C
    std::uint8_t         unk150[0x40];   // 150
    SRWLock1308e90       lock;           // 190
    LoginResults1433850* results;        // 198
};
static_assert(offsetof(LoginFlow1433850, progress) == 0x148, "LoginFlow1433850::progress offset");
static_assert(offsetof(LoginFlow1433850, progressStep) == 0x14C, "LoginFlow1433850::progressStep offset");
static_assert(offsetof(LoginFlow1433850, lock) == 0x190, "LoginFlow1433850::lock offset");
static_assert(offsetof(LoginFlow1433850, results) == 0x198, "LoginFlow1433850::results offset");

// Records the result and message of the notification connection, and moves the login progress on by one step. Both flows do the same.
template <class Flow>
inline void RecordConnectReply(Flow* a_flow, const ConnectParams& a_params)
{
    ExclusiveLockGuard13abc50 guard(&a_flow->lock);
    a_flow->steps->SetText(LoginSteps13abc50::Step::NotificationConnect, a_params.result, a_params.info);
    a_flow->progress += a_flow->progressStep;
}

// Records the outcome of asking for the notification systems, and moves the login progress on by one step. Both flows do the same.
template <class Flow>
inline void RecordSystemsReply(Flow* a_flow, const SystemsParams& a_params)
{
    ExclusiveLockGuard13abc50 guard(&a_flow->lock);
    a_flow->steps->SetRecord(LoginSteps13abc50::Step::NotificationSystems, a_params.result, a_params.info);
    a_flow->progress += a_flow->progressStep;
}

// Hands the reply to connecting to the notifications to a LoginFlow13abc50.
struct ConnectReplyHandler13aa670
{
    void operator()(ConnectParams a_params) const { RecordConnectReply(owner, a_params); }

    LoginFlow13abc50* owner;  // 00
};
static_assert(sizeof(ConnectReplyHandler13aa670) == 0x08, "ConnectReplyHandler13aa670 size");

// Hands the reply to connecting to the notifications to a LoginFlow1433f70.
struct ConnectReplyHandler14334c0
{
    void operator()(ConnectParams a_params) const { RecordConnectReply(owner, a_params); }

    LoginFlow1433f70* owner;  // 00
};
static_assert(sizeof(ConnectReplyHandler14334c0) == 0x08, "ConnectReplyHandler14334c0 size");

// Hands the reply to asking for the notification systems to a LoginFlow13abc50.
struct SystemsReplyHandler13aa8c0
{
    void operator()(SystemsParams a_params) const { RecordSystemsReply(owner, a_params); }

    LoginFlow13abc50* owner;  // 00
};
static_assert(sizeof(SystemsReplyHandler13aa8c0) == 0x08, "SystemsReplyHandler13aa8c0 size");

// Hands the reply to asking for the notification systems to a LoginFlow1433f70.
struct SystemsReplyHandler1433750
{
    void operator()(SystemsParams a_params) const { RecordSystemsReply(owner, a_params); }

    LoginFlow1433f70* owner;  // 00
};
static_assert(sizeof(SystemsReplyHandler1433750) == 0x08, "SystemsReplyHandler1433750 size");

// Hands the reply to the session step to a LoginFlow1433850.
struct SessionReplyHandler1433850
{
    void operator()(SessionParams a_params) const { owner->RecordSessionReply(a_params); }

    LoginFlow1433850* owner;  // 00
};
static_assert(sizeof(SessionReplyHandler1433850) == 0x08, "SessionReplyHandler1433850 size");
