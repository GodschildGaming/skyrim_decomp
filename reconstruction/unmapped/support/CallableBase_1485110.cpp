// Source exposure: mixed (type names of the executable, through Callback.h; the pinned image listing).
// Code origin: adapted from CallableBase_1485290 in unmapped/support of the open pull request 4172 at 718529bc42 and from the reply in InlineReplyText_145df90 of the open pull request 4026 at 4b3b83bc1a (both same contributor, CC0-1.0). Offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1485110 SlotsFunction1485110::CallableBase<SlotsFunction1485110::ICopyableCallable, ReplyHandler1485110>::Invoke
// CI hash: 0x1485110 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VSlotsReply1485110@@VReplyText1485110@@@bnet@@@Z@detail@bnet_std@@UReplyHandler1485110@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VSlotsReply1485110@@VReplyText1485110@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@VSlotsReply1485110@@VReplyText1485110@@@bnet@@@Z
// 0x1485610 TextFunction1485110::CallableBase<TextFunction1485110::ICopyableCallable, ReplyHandler1485610>::Invoke
// CI hash: 0x1485610 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1485110@@@bnet@@@Z@detail@bnet_std@@UReplyHandler1485610@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1485110@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1485110@@@bnet@@@Z
// Adapted bodies: the declarations of the text and of the reply, OnReply and the call operators, from CallableBase_1485290.h of the open pull request 4172 at 718529bc42; the declaration of SlotsReply1485110, from SlotsReply1482dd0 of the open pull request 4026 at 4b3b83bc1a (both same contributor, CC0-1.0); Invoke itself is defined in the included Callback.h
#include "CallableBase_1485110.h"

// Each calls the stored callable, which takes the parameters by value.
template void SlotsFunction1485110::CallableBase<SlotsFunction1485110::ICopyableCallable, ReplyHandler1485110>::Invoke(SlotsParams1485110&&);
template void TextFunction1485110::CallableBase<TextFunction1485110::ICopyableCallable, ReplyHandler1485610>::Invoke(TextParams1485110&&);
