// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: from the pinned image listing; the text is copied from InlineReplyText_145df90 of the open pull request #4026 (same contributor, CC0-1.0) and extended for these replies; the copy and the move of ReplyCallback_12995a0.h follow the merged Obj13a9530 and Obj141cac0; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x130c2d0 bnet::ShortTextReplyCallback::MoveToNew
// CI hash: 0x130c2d0 ?MoveToNew@?$ReplyCallback@V?$InlineReplyText@$0CI@@bnet@@VStatus12eea70@@@bnet@@SAPEAV12@$$QEAV12@@Z
// 0x138ce50 bnet::NumberReplyCallback::CopyToNew
// CI hash: 0x138ce50 ?CopyToNew@?$ReplyCallback@UNumberReply138af90@bnet@@V?$InlineReplyText@$0CAA@@2@@bnet@@SAPEAV12@AEBV12@@Z
// 0x141c920 bnet::NamedReplyCallback::CopyToNew
// CI hash: 0x141c920 ?CopyToNew@?$ReplyCallback@UNamedReply141c920@bnet@@V?$InlineReplyText@$0CAA@@2@@bnet@@SAPEAV12@AEBV12@@Z
// 0x1468fe0 bnet::TextReplyCallback::MoveToHeap
// CI hash: 0x1468fe0 ?MoveToHeap@?$ReplyCallback@Uvoid_t@bnet_std@@V?$InlineReplyText@$0CAA@@bnet@@@bnet@@UEAA?AV?$UniquePtr@V?$ReplyCallback@Uvoid_t@bnet_std@@V?$InlineReplyText@$0CAA@@bnet@@@bnet@@@2@XZ
// Adapted bodies: the copy and the move of ReplyCallback and its base, from unmapped/support/Obj13a9530 and unmapped/support/Obj141cac0; the bodies are in ReplyCallback_12995a0.h; taken over through ReplyCallback_12a7e20.h of the open pull request #4026
#include "InlineReplyText_130c2d0.h"

namespace bnet {

// The virtual twin of MoveToNew is only declared in this file, which does not emit it.
extern template UniquePtr<ShortTextReplyCallback> ShortTextReplyCallback::MoveToHeap();

// Each copies or moves a callback into a new heap object; the bodies are in ReplyCallback_12995a0.h.
template NamedReplyCallback* NamedReplyCallback::CopyToNew(const NamedReplyCallback&);
template NumberReplyCallback* NumberReplyCallback::CopyToNew(const NumberReplyCallback&);
template ShortTextReplyCallback* ShortTextReplyCallback::MoveToNew(ShortTextReplyCallback&&);
template UniquePtr<TextReplyCallback> TextReplyCallback::MoveToHeap();

}  // namespace bnet
