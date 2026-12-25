// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the class and its defaulted move follow TextRecord13f24a0 of unmapped/support/TextRecord13f24a0.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0); members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1416050 TextRecord1416050::TextRecord1416050(TextRecord1416050&&)
// Adapted bodies: the defaulted move, from TextRecord13f24a0 of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "TextRecord1416050.h"

// Takes over the two texts and copies the number.
TextRecord1416050::TextRecord1416050(TextRecord1416050&& a_other) noexcept = default;
