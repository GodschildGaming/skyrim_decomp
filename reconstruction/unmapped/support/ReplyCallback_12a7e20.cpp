// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1298bb0 bnet::VoidReplyCallback::MoveOf
// 0x129af40 bnet::VoidReplyCallback::MoveToHeap
// 0x12a7e20 bnet::AuthenticationCallback::CloneOf
// 0x12aa820 bnet::AuthenticationCallback::CopyToNew
// 0x12ae930 bnet::AuthenticationCallback::Clone
// 0x12ba9b0 bnet::CreatorCheckCallback::CloneOf
// 0x12bc6d0 bnet::CreatorCheckCallback::Clone
// Adapted bodies: none
#include "ReplyCallback_12a7e20.h"

namespace bnet {

// Each copies or moves a callback into a new heap object; the bodies are in the header.
template UniquePtr<AuthenticationCallback> AuthenticationCallback::CloneOf(const AuthenticationCallback&);
template AuthenticationCallback* AuthenticationCallback::CopyToNew(const AuthenticationCallback&);
template UniquePtr<AuthenticationCallback> AuthenticationCallback::Clone() const;
template UniquePtr<CreatorCheckCallback> CreatorCheckCallback::CloneOf(const CreatorCheckCallback&);
template UniquePtr<CreatorCheckCallback> CreatorCheckCallback::Clone() const;
template UniquePtr<VoidReplyCallback> VoidReplyCallback::MoveOf(VoidReplyCallback&&);
template UniquePtr<VoidReplyCallback> VoidReplyCallback::MoveToHeap();

}  // namespace bnet
