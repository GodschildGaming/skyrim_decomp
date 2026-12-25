// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x12caa60 (unmapped/support/CallableBase_12caa60.cpp), with a callable that does nothing; the types come from its header
// SPDX-License-Identifier: CC0-1.0
// 0x12d3150 bnet::VoidFunction::CallableBase<bnet::VoidFunction::ICopyableCallable, bnet::IgnoreReply12d3150>::Invoke
// CI hash: 0x12d3150 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z@detail@bnet_std@@UIgnoreReply12d3150@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z
// Adapted bodies: CallableBase::Invoke, the template of the merged unmapped/support/Callback.h, instantiated here
#include "CallableBase_12d3150.h"

// Calls the stored callable, which takes the parameters by value.
template void bnet::VoidFunction::CallableBase<bnet::VoidFunction::ICopyableCallable, bnet::IgnoreReply12d3150>::Invoke(bnet::VoidParams&&);
