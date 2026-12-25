// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: the call operators are adapted from CallableBase_1485290.h (unmapped/support) of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0); the reply types are from CallableBase_130e760.h (unmapped/support). Offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13aab60 ReplyFunction130e760::CallableBase<ReplyFunction130e760::ICopyableCallable, ReplyHandler13aab60>::Invoke
// CI hash: 0x13aab60 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UReplyHandler13aab60@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z
// 0x13b4250 ReplyFunction130e760::CallableBase<ReplyFunction130e760::ICopyableCallable, ReplyHandler13b4250>::Invoke
// CI hash: 0x13b4250 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UReplyHandler13b4250@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z
// Adapted bodies: the shape of the call operators, from CallableBase_1485290.h (unmapped/support) of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0); Invoke itself is defined in the included Callback.h
#include "CallableBase_13aab60.h"

// Each calls the stored callable, which takes the parameters by value.
template void ReplyFunction130e760::CallableBase<ReplyFunction130e760::ICopyableCallable, ReplyHandler13aab60>::Invoke(ReplyParams130e760&&);
template void ReplyFunction130e760::CallableBase<ReplyFunction130e760::ICopyableCallable, ReplyHandler13b4250>::Invoke(ReplyParams130e760&&);
