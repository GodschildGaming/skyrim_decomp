// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// kPi, kDegreesPerRadian, kReportKind: GUESS(low)
// 0xa30790 ArcSineDegreesa30790
// CI hash: 0xa30790 ?ArcSineDegreesa30790@@YAMPEAUReporter_a30740@@IPEAXM@Z
// Adapted bodies: none.
#include "FreeFunction_a30790.h"

#include <cmath>

namespace
{
    constexpr float    kPi = 3.14159265f;
    constexpr float    kDegreesPerRadian = 180.0f / kPi;
    constexpr unsigned kReportKind = 2;
}

// The arc sine of a value in degrees. A value outside [-1, 1] is reported and gives 0.
float ArcSineDegreesa30790(Reporter_a30740* a_reporter, unsigned a_id, void*, float a_value)
{
    float degrees = 0.0f;
    if (std::fabs(a_value) > 1.0f) {
        a_reporter->callbacks->report(a_reporter, g_text19a2690, a_id, kReportKind);
    } else {
        degrees = std::asin(a_value) * kDegreesPerRadian;
    }
    return degrees;
}
