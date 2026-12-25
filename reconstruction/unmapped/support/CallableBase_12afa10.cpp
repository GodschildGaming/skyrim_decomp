// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x12caa60 (unmapped/support/CallableBase_12caa60.cpp), with other parameters and callables; the wrapper and parameter types are from Callback.h
// SPDX-License-Identifier: CC0-1.0
// 0x12afa10 bnet::AuthFunction::CallableBase<bnet::AuthFunction::ICopyableCallable, bnet::ResumeHandler12afa10>::Invoke
// CI hash: 0x12afa10 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VAuthResult@SignInAccount12afa10@bnet@@@bnet@@VAuthenticationStatus@SignInAccount12afa10@2@@bnet@@@Z@detail@bnet_std@@UResumeHandler12afa10@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VAuthResult@SignInAccount12afa10@bnet@@@bnet@@VAuthenticationStatus@SignInAccount12afa10@2@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@V?$UniquePtr@VAuthResult@SignInAccount12afa10@bnet@@@bnet@@VAuthenticationStatus@SignInAccount12afa10@2@@bnet@@@Z
// 0x12afb00 bnet::AuthFunction::CallableBase<bnet::AuthFunction::ICopyableCallable, bnet::CredentialsHandler12afb00>::Invoke
// CI hash: 0x12afb00 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VAuthResult@SignInAccount12afa10@bnet@@@bnet@@VAuthenticationStatus@SignInAccount12afa10@2@@bnet@@@Z@detail@bnet_std@@UCredentialsHandler12afb00@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VAuthResult@SignInAccount12afa10@bnet@@@bnet@@VAuthenticationStatus@SignInAccount12afa10@2@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@V?$UniquePtr@VAuthResult@SignInAccount12afa10@bnet@@@bnet@@VAuthenticationStatus@SignInAccount12afa10@2@@bnet@@@Z
// 0x12afbf0 bnet::AuthFunction::CallableBase<bnet::AuthFunction::ICopyableCallable, bnet::ExternalHandler12afbf0>::Invoke
// CI hash: 0x12afbf0 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VAuthResult@SignInAccount12afa10@bnet@@@bnet@@VAuthenticationStatus@SignInAccount12afa10@2@@bnet@@@Z@detail@bnet_std@@UExternalHandler12afbf0@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VAuthResult@SignInAccount12afa10@bnet@@@bnet@@VAuthenticationStatus@SignInAccount12afa10@2@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@V?$UniquePtr@VAuthResult@SignInAccount12afa10@bnet@@@bnet@@VAuthenticationStatus@SignInAccount12afa10@2@@bnet@@@Z
// Adapted bodies: CallableBase::Invoke, the template of the merged unmapped/support/Callback.h, instantiated here
#include "CallableBase_12afa10.h"

// Calls the stored callable of ResumeLogin, which takes the parameters by value.
template void bnet::AuthFunction::CallableBase<bnet::AuthFunction::ICopyableCallable, bnet::ResumeHandler12afa10>::Invoke(bnet::AuthParams&&);

// Calls the stored callable of CredentialsAuthenticate, which takes the parameters by value.
template void bnet::AuthFunction::CallableBase<bnet::AuthFunction::ICopyableCallable, bnet::CredentialsHandler12afb00>::Invoke(bnet::AuthParams&&);

// Calls the stored callable of ExternalAuthenticate, which takes the parameters by value.
template void bnet::AuthFunction::CallableBase<bnet::AuthFunction::ICopyableCallable, bnet::ExternalHandler12afbf0>::Invoke(bnet::AuthParams&&);
