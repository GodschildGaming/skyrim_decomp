// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: adapted from CallableBase_1485290 in unmapped/support of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0). Offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1485790 ReplyFunction1485790::CallableBase<ReplyFunction1485790::ICopyableCallable, ReplyHandler1485790>::Invoke
// CI hash: 0x1485790 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@UTransfer1485790@@VReplyText1468590@@@bnet@@@Z@detail@bnet_std@@UReplyHandler1485790@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@UTransfer1485790@@VReplyText1468590@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@UTransfer1485790@@VReplyText1468590@@@bnet@@@Z
// 0x1485870 ReplyFunction1485790::CallableBase<ReplyFunction1485790::ICopyableCallable, ReplyHandler1485870>::Invoke
// CI hash: 0x1485870 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@UTransfer1485790@@VReplyText1468590@@@bnet@@@Z@detail@bnet_std@@UReplyHandler1485870@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@UTransfer1485790@@VReplyText1468590@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@UTransfer1485790@@VReplyText1468590@@@bnet@@@Z
// Adapted bodies: the declaration of the reply, OnReply and the call operators, from CallableBase_1485290.h of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0); Invoke itself is defined in the included Callback.h
#include "CallableBase_1485790.h"

// Each calls the stored callable, which takes the parameters by value.
template void ReplyFunction1485790::CallableBase<ReplyFunction1485790::ICopyableCallable, ReplyHandler1485790>::Invoke(ReplyParams1485790&&);
template void ReplyFunction1485790::CallableBase<ReplyFunction1485790::ICopyableCallable, ReplyHandler1485870>::Invoke(ReplyParams1485790&&);
