// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the two exchanges are the standard library's own, and the records follow TextRecord13f24a0 of unmapped/support/TextRecord13f24a0.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13c1e40 std::iter_swap<TextRecord13c24f0*, TextRecord13c24f0*>
// CI hash: 0x13c1e40 ??$iter_swap@PEAVTextRecord13c24f0@@PEAV1@@std@@YAXPEAVTextRecord13c24f0@@0@Z
// 0x141aaf0 std::iter_swap<TextRecord141aaf0*, TextRecord141aaf0*>
// CI hash: 0x141aaf0 ??$iter_swap@PEAVTextRecord141aaf0@@PEAV1@@std@@YAXPEAVTextRecord141aaf0@@0@Z
// std::iter_swap: GUESS(low); from the toolchain's own header, whose code this is when it is used with the two records
// Adapted bodies: the defaulted move of TextRecord141aaf0, from TextRecord13f24a0 of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "TextRecord141aaf0.h"

// The image has the moves of both texts as functions of their own, at 0x130c6e0 and 0x137c470.
extern template RecordText1364860<0x28>::RecordText1364860(RecordText1364860<0x28>&&) noexcept;
extern template RecordText1364860<0x40>::RecordText1364860(RecordText1364860<0x40>&&) noexcept;

// Exchanges two records: moves the first out, assigns the second to it, and assigns what was moved out to the second.
template void std::iter_swap(TextRecord13c24f0*, TextRecord13c24f0*);
template void std::iter_swap(TextRecord141aaf0*, TextRecord141aaf0*);
