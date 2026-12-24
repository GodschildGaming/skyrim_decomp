// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1200210, Obj1200210::SetValue, value: GUESS(low) STANDIN; no caller is known, so the owner is not identified
#pragma once

// A partial view of the class that owns the function.
class Obj1200210
{
public:
    void SetValue(float a_value);  // compared: 0x1200210

    float value;  // 00
};
