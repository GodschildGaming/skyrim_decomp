// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: from the pinned image listing; the text is that of NarrowText_13341e0.h.
// SPDX-License-Identifier: CC0-1.0
// OptionalValue, InPlace132f420, T, U, value, engaged, a_value: GUESS(low) STANDIN; an unknown optional type of the image
// NarrowText: from NarrowText_13341e0.h, labelled there
// Adapted bodies: the constructor of NarrowText, included from NarrowText_13341e0.h, which follows unmapped/support/InlineText_13d8820.cpp.
#pragma once

#include <cstddef>
#include <new>

#include "NarrowText_13341e0.h"

// Selects the constructor of OptionalValue that makes the value at once. The other constructor goes through it:
// a guess, but the compared constructor matches only in that form.
struct InPlace132f420
{
};

// A value that may be missing. The flag that tells follows the value.
template <class T>
class OptionalValue
{
public:
    // Starts without a value.
    OptionalValue() :
        engaged(false)
    {
    }

    // Makes the value from a_value.
    template <class U>
    OptionalValue(InPlace132f420, const U& a_value) :
        engaged(true)
    {
        new (&value) T(a_value);
    }

    // Makes the value from a_value. guess: the second argument only selects this constructor; the image passes null and never reads it.
    template <class U>
    OptionalValue(const U& a_value, void*) :
        OptionalValue(InPlace132f420(), a_value)
    {
    }

    // Destroys the value when there is one.
    ~OptionalValue()
    {
        if (engaged) {
            engaged = false;
            value.~T();
        }
    }

    // The value only exists while the flag is set.
    union
    {
        T value;  // 00
    };
    bool engaged;  // after the value
};
static_assert(offsetof(OptionalValue<NarrowText<0x40>>, engaged) == 0x60, "OptionalValue::engaged offset");

extern template OptionalValue<NarrowText<0x40>>::OptionalValue(const char* const& a_value, void*);  // compared: 0x132f420
