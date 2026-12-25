// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: adapted from CallableBase_13960d0 in unmapped/support of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0). Offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1395ef0 ReplyFunction1395ef0::CallableBase<ReplyFunction1395ef0::ICopyableCallable, ReplyHandler1395ef0>::Invoke
// CI hash: 0x1395ef0 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1395ef0@@@bnet@@@Z@detail@bnet_std@@UReplyHandler1395ef0@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1395ef0@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1395ef0@@@bnet@@@Z
// 0x146fc00 ReplyFunction1395ef0::CallableBase<ReplyFunction1395ef0::ICopyableCallable, ReplyHandler146fc00>::Invoke
// CI hash: 0x146fc00 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1395ef0@@@bnet@@@Z@detail@bnet_std@@UReplyHandler146fc00@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1395ef0@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1395ef0@@@bnet@@@Z
// Adapted bodies: the declarations of the text and of the reply, and the call operators, from CallableBase_13960d0.h of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0); Invoke itself is defined in the included Callback.h
#include "CallableBase_1395ef0.h"

// Each calls the stored callable, which takes the parameters by value.
template void ReplyFunction1395ef0::CallableBase<ReplyFunction1395ef0::ICopyableCallable, ReplyHandler1395ef0>::Invoke(ReplyParams1395ef0&&);
template void ReplyFunction1395ef0::CallableBase<ReplyFunction1395ef0::ICopyableCallable, ReplyHandler146fc00>::Invoke(ReplyParams1395ef0&&);
