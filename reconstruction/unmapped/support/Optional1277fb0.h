// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Optional1277fb0, Optional1277fb0::value, hasValue, Get, Reset, ValueOr, a_other, a_default: GUESS(low) STANDIN; the image names the library file of its optional value in the assertion texts, not the class or its members
// Owner127a8a0, text1acd2d8, text1acd2e8, text1acd260, TextViewShared, ReportFailure128e9d0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <intrin.h>

#include "Owner127a8a0_127a8a0.h"

// A plain value that may be absent.
template <class T>
class Optional1277fb0
{
public:
    // Copies the value of a_other when it has one.
    Optional1277fb0(const Optional1277fb0& a_other) :
        hasValue(a_other.hasValue)
    {
        if (a_other.hasValue) {
            value = a_other.Get();
        }
    }

    // Takes the value of a_other over when it has one.
    // noexcept: the target's exception data has a terminate state covering the check.
    Optional1277fb0(Optional1277fb0&& a_other) noexcept :
        hasValue(a_other.hasValue)
    {
        if (a_other.hasValue) {
            value = a_other.Get();
            a_other.hasValue = false;
        }
    }

    ~Optional1277fb0() { Reset(); }

    // Returns the value. Asking for an absent one is reported as a failed assertion, as in the merged Owner127a8a0.
    T& Get()
    {
        if (!hasValue && TextViewShared::ReportFailure128e9d0(Owner127a8a0::text1acd2d8, Owner127a8a0::text1acd2e8, Owner127a8a0::text1acd260, 356)) {
            // the debugger break the assertion asks for
            __debugbreak();
        }
        return value;
    }
    const T& Get() const { return const_cast<Optional1277fb0*>(this)->Get(); }

    // Ends the life of the value and marks it as absent.
    // noexcept: the target's exception data has a terminate state covering the check and the value.
    void Reset() noexcept
    {
        if (hasValue) {
            Get().~T();
            hasValue = false;
        }
    }

    // Returns the value, or a_default when there is none.
    T ValueOr(T a_default) const { return hasValue ? Get() : a_default; }

    T    value;     // 00; only valid while hasValue is set
    bool hasValue;  // after the value
};
