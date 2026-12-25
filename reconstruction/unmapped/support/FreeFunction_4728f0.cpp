// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x4728f0 AngleDifference4728f0
// CI hash: 0x4728f0 ?AngleDifference4728f0@@YAMMM@Z
// Adapted bodies: none.
#include "FreeFunction_4728f0.h"

// Takes the difference of two angles and brings it back towards half a turn on either side.
// NOTE: original quirk: above half a turn the sign is lost, the result is the length of the way back.
float AngleDifference4728f0(float a_from, float a_to)
{
    float difference = a_to - a_from;
    if (difference != 0.0f) {
        if (difference < 0.0f) {
            if (difference <= -kPi) {
                difference += kTwoPi;
            }
        } else if (difference > kPi) {
            difference = kTwoPi - difference;
        }
    }
    return difference;
}
