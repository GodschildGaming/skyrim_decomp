// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Hostb17820, Resetb17820, unk00, unk60, unk68, unk70, unk78, unk7A, unkC8, unkCC, unkD7, unkD8, unkDC: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Hostb17820
{
    std::uint8_t unk00[0x60];  // 00
    void* unk60;               // 60
    void* unk68;               // 68
    void* unk70;               // 70
    std::int16_t unk78;        // 78
    std::uint8_t unk7A[0x4E];  // 7A
    std::int32_t unkC8;        // C8
    std::uint8_t unkCC[0x0B];  // CC
    bool unkD7;                // D7
    std::int32_t unkD8;        // D8
    std::int32_t unkDC;        // DC

    void Resetb17820();
};
