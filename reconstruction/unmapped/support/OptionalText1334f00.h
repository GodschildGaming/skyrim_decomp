// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OptionalText1334f00, TextStorage1334f00, Text, value, hasValue, a_other: GUESS(low) STANDIN; the class is not identified
// InlineText1334f00: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <new>

#include "InlineText1334f00.h"

// Storage for a text that may be absent; it owns the text while hasValue is set.
template <class Text>
class TextStorage1334f00
{
public:
    // Copies the text of a_other when it has one.
    TextStorage1334f00(const TextStorage1334f00& a_other) :
        hasValue(a_other.hasValue)
    {
        if (a_other.hasValue) {
            new (&value) Text(a_other.value);
        }
    }

    // Ends the life of the text when there is one.
    ~TextStorage1334f00()
    {
        if (hasValue) {
            value.~Text();
        }
    }

    union
    {
        Text value;  // 00; only alive while hasValue is set
    };
    bool hasValue;  // after the text
};

// A text that may be absent.
template <class Text>
class OptionalText1334f00 : public TextStorage1334f00<Text>
{
public:
    // Copies the text of a_other when it has one.
    OptionalText1334f00(const OptionalText1334f00& a_other) :
        TextStorage1334f00<Text>(a_other)
    {}
};
static_assert(offsetof(OptionalText1334f00<InlineText1334f00<0x28>>, hasValue) == 0x48, "flag of the short text");
static_assert(offsetof(OptionalText1334f00<InlineText1334f00<0x40>>, hasValue) == 0x60, "flag of the long text");
