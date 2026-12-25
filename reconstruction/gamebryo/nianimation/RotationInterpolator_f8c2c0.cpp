// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf8c2c0 RotationInterpolator_f8c2c0::RotationInterpolator_f8c2c0
// CI hash: 0xf8c2c0 ??0RotationInterpolator_f8c2c0@@QEAA@PEBVKeyInterpolator_f63730@@@Z
// Adapted bodies: none.
#include "RotationInterpolator_f8c2c0.h"

// Plays the key frames of another interpolator and starts from their first rotation.
RotationInterpolator_f8c2c0::RotationInterpolator_f8c2c0(const KeyInterpolator_f63730* a_source) :
    KeyInterpolator_f63730(a_source->data)
{
    std::uint32_t count;
    const RotationKey_f8c2c0* keys = GetRotationKeys(count);
    if (count != 0) {
        startRotation = keys->value;
    }
}
