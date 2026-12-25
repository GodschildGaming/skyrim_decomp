// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: adapted from ReplyCallback_12a7e20.h and InlineReplyText_145df90.h in unmapped/support of the open pull request 4026 at 4b3b83bc1a (same contributor, CC0-1.0), as plain classes; the merged 0x141cac0 (unmapped/support/Obj141cac0) has the same move. Offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14252e0 MovedCallback14252e0::MovedCallback14252e0
// Adapted bodies: the classes in the header, as named there
#include "MovedCallback14252e0.h"

// Takes over the function, moving a callable that is kept in place, and the reply; a_other keeps no callable.
MovedCallback14252e0::MovedCallback14252e0(MovedCallback14252e0&& a_other) noexcept = default;
