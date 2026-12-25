// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the text comes from the included RecordText1364860.h, which follows an open pull request named there
// SPDX-License-Identifier: CC0-1.0
// 0x13e7bc0 OptionalText13e7bc0::operator=(RecordText1364860<0x28>&&)
// CI hash: 0x13e7bc0 ??4OptionalText13e7bc0@@QEAAAEAV0@$$QEAV?$RecordText1364860@$0CI@$00@@@Z
// Adapted bodies: none; the text's own move is in the included headers
// Names as labelled in the header.
#include "OptionalText13e7bc0.h"

#include <new>
#include <utility>

// The image has this move as a function of its own, at 0x130c6e0.
extern template RecordText1364860<0x28>::RecordText1364860(RecordText1364860<0x28>&&) noexcept;

// Takes over the text: assigns it when there already is one, else makes one and marks it as present.
OptionalText13e7bc0& OptionalText13e7bc0::operator=(RecordText1364860<0x28>&& a_text)
{
    if (present)
    {
        value = std::move(a_text);
    }
    else
    {
        ::new (static_cast<void*>(&value)) RecordText1364860<0x28>(std::move(a_text));
        present = true;
    }
    return *this;
}
