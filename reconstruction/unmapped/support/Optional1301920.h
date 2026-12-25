// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Optional1301920, Optional1301920::value, hasValue, a_value, a_other: GUESS(low) STANDIN
#pragma once

#include <new>

// A plain value that may be absent.
template <class T>
class Optional1301920
{
public:
    // Starts without a value.
    Optional1301920() :
        hasValue(false)
    {}

    // Starts with a_value.
    Optional1301920(T a_value) :
        hasValue(true)
    {
        ::new (&value) T(a_value);
    }

    // Copies are only made where the compiler cannot leave them out.
    Optional1301920(const Optional1301920& a_other);

    T    value;     // 00; only valid while hasValue is set
    bool hasValue;  // after the value
};
