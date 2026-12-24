// Source exposure: mixed (the pinned image listing; symbol names of the 2013 map).
// Code origin: original, from the pinned image listing; the angle conversion has the same statements as ClampRotation in gamebryo/nimain/InvMarkerData_ffea50 (same change).
// SPDX-License-Identifier: CC0-1.0
// AnimInteractionMark, SetHeading: SYMBOLS(tesv-2013-map)
// position, heading, kTwoPi, angle: GUESS(low); the map has the accessors QPosition and GetHeading
#pragma once

#include <cstddef>
#include <cstdint>

// Where an actor stands to use a piece of furniture. The heading is stored in thousandths of a radian.
class AnimInteractionMark
{
public:
    void SetHeading(float angle);  // compared: 0xff4100

    float         position[3];  // 00
    std::uint16_t heading;      // 0C
};
static_assert(offsetof(AnimInteractionMark, heading) == 0x0C, "AnimInteractionMark::heading offset");
