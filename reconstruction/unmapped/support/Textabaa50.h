// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Textabaa50, Findabaa50, GetFoundabaa50, unk00, unk08, text: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Textabaa50
{
    void* unk00;       // 00
    void* unk08;       // 08
    const char* text;  // 10

    std::int32_t Findabaa50() const;
    const char* GetFoundabaa50() const;
};
