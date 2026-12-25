// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the shape and the two bytes at the end follow Url in unmapped/support/Url_13e5b80.h, the merged class of the assignment at 0x13e5b80.
// SPDX-License-Identifier: CC0-1.0
// 0x13e5900 Url13e5900::Url13e5900(const Url13e5900&)
// Adapted bodies: the copy of the two bytes, from Url in unmapped/support/Url_13e5b80.h and Url_13e5b80.cpp
// Names as labelled in the header.
#include "Url13e5900.h"

// Copies the text, then the two bytes.
Url13e5900::Url13e5900(const Url13e5900& a_other) :
    text(a_other.text),
    unkFC0(a_other.unkFC0),
    unkFC1(a_other.unkFC1)
{
}
