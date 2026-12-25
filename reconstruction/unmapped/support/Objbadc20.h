// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbadc20, Functionbadc20, a_scale, a_result, Functionbadc30, a_value, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once

class Objbadc20
{
public:
    void Functionbadc20(float a_scale, void* a_result);
    void Functionbadc30(float a_value, void* a_result);  // external: 0xbadc30

    float unk00;  // 00
};
