// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x145bab0 bnet::TextReplyCallback::MoveOf
// 0x145bda0 bnet::DataReplyCallback::MoveOf
// 0x1469130 bnet::DataReplyCallback::MoveToHeap
// Adapted bodies: none
#include "InlineReplyText_145bab0.h"

namespace bnet {

// Each moves a callback into a new heap object; the bodies are in ReplyCallback_12a7e20.h.
template UniquePtr<DataReplyCallback> DataReplyCallback::MoveOf(DataReplyCallback&&);
template UniquePtr<DataReplyCallback> DataReplyCallback::MoveToHeap();
template UniquePtr<TextReplyCallback> TextReplyCallback::MoveOf(TextReplyCallback&&);

}  // namespace bnet
