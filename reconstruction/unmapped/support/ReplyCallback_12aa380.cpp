// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: from the pinned image listing; the classes are the copying part of ReplyCallback_12995a0.h of the open pull request #4040 (same contributor, CC0-1.0), itself from ReplyCallback_12a7e20.h of the open pull request #4026 (same contributor, CC0-1.0); the copy follows the merged 0x13a9530 (unmapped/support/Obj13a9530); names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x12aa380 bnet::AcceptDocumentsCallback::CopyToNew
// CI hash: 0x12aa380 ?CopyToNew@?$ReplyCallback@V?$UniquePtr@V?$FixedVector@VDocumentResult@Legal@bnet@@$04$00$00V?$StdAllocator@VDocumentResult@Legal@bnet@@@impl@3@@impl@bnet@@@bnet@@VAcceptDocumentsStatus@Legal@2@@bnet@@SAPEAV12@AEBV12@@Z
// Adapted bodies: the copy of ReplyCallback and its base, from unmapped/support/Obj13a9530; taken over through ReplyCallback_12995a0.h of the open pull request #4040
#include "ReplyCallback_12aa380.h"

// Copies a callback into a new heap object; the body is in the header.
template bnet::AcceptDocumentsCallback* bnet::AcceptDocumentsCallback::CopyToNew(const bnet::AcceptDocumentsCallback&);
