// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the class and its defaulted move follow TextRecord13c24f0 of unmapped/support/TextRecord13c24f0.h, the text RecordText1364860 of unmapped/support/RecordText1364860.h, both of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0), over the merged FixedString_1349f30.h; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x141af80 TextRecord141af80::operator=(TextRecord141af80&&)
// CI hash: 0x141af80 ??4TextRecord141af80@@QEAAAEAV0@$$QEAV0@@Z
// Adapted bodies: the defaulted move, from TextRecord13c24f0 of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0)
// Names as labelled in the header.
#include "TextRecord141af80.h"

// Takes over the two texts, giving up the ones held so far, and copies the number.
TextRecord141af80& TextRecord141af80::operator=(TextRecord141af80&& a_other) noexcept = default;
