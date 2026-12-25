// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the class and its defaulted move follow FlaggedText13e5aa0 of unmapped/support/TextRecord13f24a0.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0); members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x13c24f0 TextRecord13c24f0::operator=(TextRecord13c24f0&&)
// CI hash: 0x13c24f0 ??4TextRecord13c24f0@@QEAAAEAV0@$$QEAV0@@Z
// Adapted bodies: the defaulted move, from FlaggedText13e5aa0 of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "TextRecord13c24f0.h"

// Takes over the two texts, giving up the ones held so far.
TextRecord13c24f0& TextRecord13c24f0::operator=(TextRecord13c24f0&& a_other) noexcept = default;
