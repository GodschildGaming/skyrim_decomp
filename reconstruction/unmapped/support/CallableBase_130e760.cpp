// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: adapted from CallableBase_1485290 in unmapped/support of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0). The members of the owners are those of the merged Object130cb40 and Object13b5520; offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130e760 ReplyFunction130e760::CallableBase<ReplyFunction130e760::ICopyableCallable, ReplyHandler130e760>::Invoke
// CI hash: 0x130e760 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UReplyHandler130e760@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z
// 0x130e830 ReplyFunction130e760::CallableBase<ReplyFunction130e760::ICopyableCallable, ReplyHandler130e830>::Invoke
// CI hash: 0x130e830 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UReplyHandler130e830@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z
// 0x13b5b10 ReplyFunction130e760::CallableBase<ReplyFunction130e760::ICopyableCallable, ReplyHandler13b5b10>::Invoke
// CI hash: 0x13b5b10 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UReplyHandler13b5b10@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z
// 0x13b5bf0 ReplyFunction130e760::CallableBase<ReplyFunction130e760::ICopyableCallable, ReplyHandler13b5bf0>::Invoke
// CI hash: 0x13b5bf0 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UReplyHandler13b5bf0@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@VReplyText128b220@@VStatus12eea70@@@bnet@@@Z
// Adapted bodies: the declarations of the text and of the reply, and the shape of the call operators, from CallableBase_1485290.h of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0); Invoke itself is defined in the included Callback.h
#include "CallableBase_130e760.h"

// Each calls the stored callable, which takes the parameters by value.
template void ReplyFunction130e760::CallableBase<ReplyFunction130e760::ICopyableCallable, ReplyHandler130e760>::Invoke(ReplyParams130e760&&);
template void ReplyFunction130e760::CallableBase<ReplyFunction130e760::ICopyableCallable, ReplyHandler130e830>::Invoke(ReplyParams130e760&&);
template void ReplyFunction130e760::CallableBase<ReplyFunction130e760::ICopyableCallable, ReplyHandler13b5b10>::Invoke(ReplyParams130e760&&);
template void ReplyFunction130e760::CallableBase<ReplyFunction130e760::ICopyableCallable, ReplyHandler13b5bf0>::Invoke(ReplyParams130e760&&);
