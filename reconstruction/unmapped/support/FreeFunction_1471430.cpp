// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1471430 Self_1471430::Self_1471430
// Adapted bodies: none
#include "FreeFunction_1471430.h"

#include <utility>

// Move-constructs Self_1471430 from a_other, moving its base, subobjects, and span pairs while copying scalar fields.
Self_1471430::Self_1471430(Self_1471430&& a_other)
    : Base_1471430(std::move(a_other))
    , u68(a_other.u68)
    , partA70(std::move(a_other.partA70))
    , partB890(std::move(a_other.partB890))
    , partC8D0(std::move(a_other.partC8D0))
    , span918(std::move(a_other.span918))
    , b928(a_other.b928)
    , span930(std::move(a_other.span930))
    , u940(a_other.u940)
{}
