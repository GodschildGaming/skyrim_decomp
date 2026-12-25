// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x12caa60 (unmapped/support/CallableBase_12caa60.cpp), with other parameters and callables; the wrapper and parameter types are from Callback.h
// SPDX-License-Identifier: CC0-1.0
// SignInAccount12afa10: STANDIN GUESS(low); the members of bnet::Account that the merged Account_12a3ca0.h leaves out, in a class of their own because that class has a definition already
// AuthResult, AuthenticationStatus: STANDIN EXE_RTTI; the image has both as members of bnet::Account
// bnet::Account: declared and labelled in Account_12a3ca0.h
// ResumeHandler12afa10, CredentialsHandler12afb00, ExternalHandler12afbf0: STANDIN EXE_RTTI; lambdas in the image, which has only numbers for names
// bnet::Account::ResumeLogin, bnet::Account::CredentialsAuthenticate, bnet::Account::ExternalAuthenticate: CRASHLOGGER_PDB(59818@2026.10.24); named in comments only, as the functions that make the callables
// AuthenticationStep, Function12a6630, info, steps, unk428, unk430, account, AuthParams, AuthFunction, a_withCredentials, a_requestId, a_result, a_status, a_params, a_other: GUESS(low) STANDIN
// CallableBase, ICopyableCallable, FunctionImpl, Copyable, CallbackParams, HttpResponseInfo, UniquePtr: declared and labelled in Callback.h and UniquePtr.h
// Adapted bodies: the call operators, after FinishHandler12caa60::operator() in unmapped/support/CallableBase_12caa60.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Account_12a3ca0.h"
#include "Callback.h"

namespace bnet {

// The account, with what the reply to a sign-in needs.
class SignInAccount12afa10 : public Account
{
public:
    class AuthResult;

    // What is known about one step of a sign-in.
    struct AuthenticationStep
    {
        HttpResponseInfo info;    // 000
        bool             unk428;  // 428
        std::uint64_t    unk430;  // 430
    };

    // What is known about each step of a sign-in.
    class AuthenticationStatus
    {
    public:
        // Moves each step.
        // noexcept: 0x12abbe0 only copies numbers and calls 0x12811d0, which the image marks as a function that cannot throw,
        // and the exception data of the compared callers has no state for this call.
        AuthenticationStatus(AuthenticationStatus&& a_other) noexcept;  // callee at 0x12abbe0

        AuthenticationStep steps[6];  // 0000
    };

    // Presumably takes in the outcome of a sign-in. guess: a_withCredentials tells a sign-in with a name and a password
    // from the others.
    void Function12a6630(bool a_withCredentials, std::uint64_t a_requestId, std::uint64_t a_result, const AuthenticationStatus& a_status);  // callee at 0x12a6630
};
static_assert(offsetof(SignInAccount12afa10::AuthenticationStep, unk428) == 0x428, "AuthenticationStep::unk428 offset");
static_assert(offsetof(SignInAccount12afa10::AuthenticationStep, unk430) == 0x430, "AuthenticationStep::unk430 offset");
static_assert(sizeof(SignInAccount12afa10::AuthenticationStep) == 0x438, "AuthenticationStep size");
static_assert(sizeof(SignInAccount12afa10::AuthenticationStatus) == 0x1950, "AuthenticationStatus size");

// The parameters of a sign-in.
using AuthParams = CallbackParams<UniquePtr<SignInAccount12afa10::AuthResult>, SignInAccount12afa10::AuthenticationStatus>;
static_assert(offsetof(AuthParams, result) == 0x18, "AuthParams::result offset");
static_assert(offsetof(AuthParams, info) == 0x20, "AuthParams::info offset");
static_assert(offsetof(AuthParams, service) == 0x1970, "AuthParams::service offset");
static_assert(sizeof(AuthParams) == 0x1978, "AuthParams size");

// The function object that receives the reply to a sign-in.
using AuthFunction = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(AuthParams&&)>;

// Made by Account::ResumeLogin.
struct ResumeHandler12afa10
{
    // Hands the outcome to the account.
    void operator()(AuthParams a_params) const
    {
        account->Function12a6630(false, a_params.requestId, a_params.result, a_params.info);
    }

    SignInAccount12afa10* account;  // 00
};

// Made by Account::CredentialsAuthenticate.
struct CredentialsHandler12afb00
{
    // Hands the outcome to the account, as a sign-in with a name and a password (a guess).
    void operator()(AuthParams a_params) const
    {
        account->Function12a6630(true, a_params.requestId, a_params.result, a_params.info);
    }

    SignInAccount12afa10* account;  // 00
};

// Made by Account::ExternalAuthenticate. The image has it apart from the one of ResumeLogin, with the same body.
struct ExternalHandler12afbf0
{
    // Hands the outcome to the account.
    void operator()(AuthParams a_params) const
    {
        account->Function12a6630(false, a_params.requestId, a_params.result, a_params.info);
    }

    SignInAccount12afa10* account;  // 00
};

}  // namespace bnet

// Instantiated in the matching .cpp.
extern template void bnet::AuthFunction::CallableBase<bnet::AuthFunction::ICopyableCallable, bnet::ResumeHandler12afa10>::Invoke(bnet::AuthParams&&);
extern template void bnet::AuthFunction::CallableBase<bnet::AuthFunction::ICopyableCallable, bnet::CredentialsHandler12afb00>::Invoke(bnet::AuthParams&&);
extern template void bnet::AuthFunction::CallableBase<bnet::AuthFunction::ICopyableCallable, bnet::ExternalHandler12afbf0>::Invoke(bnet::AuthParams&&);
