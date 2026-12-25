// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1568970, IdxA_1568970, IdxB_1568970, Buffer_1568970, gIdxA_1568970, gIdxB_1568970, gValTrue_1568970, kValFalse_1568970: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct IdxA_1568970 {
    std::uint8_t unk00[0x55];
    std::uint8_t index55;
};
static_assert(offsetof(IdxA_1568970, index55) == 0x55, "IdxA_1568970::index55 offset");

struct IdxB_1568970 {
    std::uint8_t unk00[0x48];
    std::uint8_t index48;
};
static_assert(offsetof(IdxB_1568970, index48) == 0x48, "IdxB_1568970::index48 offset");

struct Buffer_1568970 {
    std::uint8_t unk00[0x08];
    float* values08;
};
static_assert(offsetof(Buffer_1568970, values08) == 0x08, "Buffer_1568970::values08 offset");

extern IdxA_1568970* gIdxA_1568970;
extern IdxB_1568970* gIdxB_1568970;
extern float gValTrue_1568970;
extern const float kValFalse_1568970;

void Function1568970(bool a_flag, Buffer_1568970* a_buf1, Buffer_1568970* a_buf2);
