// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the moves are those of the merged unmapped/support/FixedString_1349f30.h, included here.
// SPDX-License-Identifier: CC0-1.0
// 0x12dbfa0 HeaderTexts12dbfa0::HeaderTexts12dbfa0
// CI hash: 0x12dbfa0 ??0HeaderTexts12dbfa0@@QEAA@$$QEAV0@@Z
// Adapted bodies: none
// Names as labelled in the header.
#include "HeaderTexts12dbfa0.h"

#include <utility>

// Takes over both texts and leaves a_other's empty.
HeaderTexts12dbfa0::HeaderTexts12dbfa0(HeaderTexts12dbfa0&& a_other) noexcept :
    name(std::move(a_other.name)),
    value(std::move(a_other.value))
{
}
