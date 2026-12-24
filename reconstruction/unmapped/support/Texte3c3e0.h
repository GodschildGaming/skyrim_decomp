// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Texte3c3e0, Inserte3c3e0, InsertWithe3c3e0, unk00, unk30, unk38: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Texte3c3e0
{
    std::uint8_t unk00[0x30];  // 00
    void* unk30;               // 30
    void* unk38;               // 38

    void* Inserte3c3e0(void* a_1, void* a_2, void* a_3);
    void* InsertWithe3c3e0(void* a_1, void* a_2, void* a_3, void* a_first, void* a_second);
};
