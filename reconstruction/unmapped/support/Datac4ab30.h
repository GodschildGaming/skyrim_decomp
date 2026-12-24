// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Datac4ab30, GetCountc4ab30, unk00, unk18, unk1C: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Datac4ab30
{
    std::uint8_t unk00[0x18];  // 00
    std::int32_t unk18;        // 18
    std::int32_t unk1C;        // 1C

    std::int32_t GetCountc4ab30() const;
};
