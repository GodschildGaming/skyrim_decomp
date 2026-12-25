// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: adapted from CallableBase_13960d0 in unmapped/support of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0). Offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1468590 ReplyFunction1468590::CallableBase<ReplyFunction1468590::ICopyableCallable, ReplyHandler1468590>::Invoke
// CI hash: 0x1468590 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1468590@@@bnet@@@Z@detail@bnet_std@@UReplyHandler1468590@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1468590@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1468590@@@bnet@@@Z
// Adapted bodies: the declarations of the text and of the reply, the call operator and Finish, from ReplyText13960d0, ReplyHandler13960d0 and Operation13960d0 of CallableBase_13960d0.h of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0); Invoke itself is defined in the included Callback.h
#include "CallableBase_1468590.h"

// Calls the stored callable, which takes the parameters by value.
template void ReplyFunction1468590::CallableBase<ReplyFunction1468590::ICopyableCallable, ReplyHandler1468590>::Invoke(ReplyParams1468590&&);
