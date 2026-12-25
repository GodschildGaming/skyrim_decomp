// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the classes and their defaulted moves follow TextRecord13f24a0 and FlaggedText13e5aa0 of unmapped/support/TextRecord13f24a0.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0); members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1364860 TextRecord1364860::operator=(TextRecord1364860&&)
// CI hash: 0x1364860 ??4TextRecord1364860@@QEAAAEAV0@$$QEAV0@@Z
// 0x1391970 TextRecord1391970::operator=(TextRecord1391970&&)
// CI hash: 0x1391970 ??4TextRecord1391970@@QEAAAEAV0@$$QEAV0@@Z
// 0x1420260 TextOwner1420260::Function1420260
// Adapted bodies: the defaulted moves, from TextRecord13f24a0 and FlaggedText13e5aa0 of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "TextRecord1364860.h"

#include <utility>

// Takes over the two texts, giving up the ones held so far.
TextRecord1364860& TextRecord1364860::operator=(TextRecord1364860&& a_other) noexcept = default;

// Takes over the two texts, giving up the ones held so far, and copies the two numbers.
TextRecord1391970& TextRecord1391970::operator=(TextRecord1391970&& a_other) noexcept = default;

// Takes over a_text as the object's text, giving up the one held so far.
void TextOwner1420260::Function1420260(RecordText1364860<0x200>&& a_text)
{
    text880 = std::move(a_text);
}
