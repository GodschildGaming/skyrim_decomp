// Source exposure: mixed (the pinned image listing; CrashLogger PDB names seen, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Rotationaa4160, Quaternionaa4160, Setaa4160, Renormalizeaa4160, values: GUESS(low) STANDIN
#pragma once

struct Rotationaa4160;

struct alignas(16) Quaternionaa4160
{
    explicit Quaternionaa4160(const Rotationaa4160& a_rotation);

    float values[4];  // 00
};

struct Rotationaa4160
{
    void Setaa4160(const Quaternionaa4160& a_quaternion);
    void Renormalizeaa4160();
};
