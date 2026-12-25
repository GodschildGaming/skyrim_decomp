// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the layout and the two bytes at the end follow Url in the merged header unmapped/support/Url_13e5b80.h, the text member is the included EmptyText13f22f0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13e5a40 Url13e5a40::Url13e5a40
// CI hash: 0x13e5a40 ??0Url13e5a40@@QEAA@D@Z
// 0x13e5a70 Url13e5a40::Url13e5a40
// CI hash: 0x13e5a70 ??0Url13e5a40@@QEAA@XZ
// Adapted bodies: the class layout only, from Url in unmapped/support/Url_13e5b80.h
// Names as labelled in the header.
#include "Url13e5a40.h"

// Starts with an empty text, a cleared first byte and a_separator in the second.
Url13e5a40::Url13e5a40(char a_separator) :
    unkFC0(false),
    unkFC1(a_separator)
{
}

// Starts with an empty text, a cleared first byte and the usual separator in the second.
Url13e5a40::Url13e5a40() :
    unkFC0(false),
    unkFC1(kDefaultSeparator)
{
}
