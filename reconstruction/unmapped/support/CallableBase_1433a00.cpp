// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: twin of 0x13aab60 (unmapped/support/CallableBase_13aab60), adapted like it from CallableBase_1485290.h (unmapped/support) of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1433a00 ReplyFunction130e760::CallableBase<ReplyFunction130e760::ICopyableCallable, ReplyHandler1433a00>::Invoke
// CI hash: 0x1433a00 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UReplyHandler1433a00@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z
// Adapted bodies: the call operator, from ReplyHandler13aab60 in unmapped/support/CallableBase_13aab60.h, after CallableBase_1485290.h (unmapped/support) of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0); Invoke itself is defined in the included Callback.h
#include "CallableBase_1433a00.h"

// Calls the stored callable, which takes the parameters by value.
template void ReplyFunction130e760::CallableBase<ReplyFunction130e760::ICopyableCallable, ReplyHandler1433a00>::Invoke(ReplyParams130e760&&);
