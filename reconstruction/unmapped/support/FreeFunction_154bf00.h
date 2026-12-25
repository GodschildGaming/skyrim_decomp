// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// OutputBuf_154bf00, InputPair_154bf00, InputData_154bf00, GlobalDesc_154bf00, g_desc_154bf00, g_index_154bf00, Function154bf00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct OutputBuf_154bf00 {
    std::uint8_t unk00[0x8];
    std::uint32_t* values08;
};
static_assert(offsetof(OutputBuf_154bf00, values08) == 0x8, "OutputBuf_154bf00::values08 offset");

struct InputPair_154bf00 {
    std::uint32_t field00;
    std::uint32_t field04;
};

struct InputData_154bf00 {
    std::uint8_t unk00[0xC];
    InputPair_154bf00 groupA0C[2];
    InputPair_154bf00 groupB1C[2];
};
static_assert(offsetof(InputData_154bf00, groupA0C) == 0xC, "InputData_154bf00::groupA0C offset");
static_assert(offsetof(InputData_154bf00, groupB1C) == 0x1C, "InputData_154bf00::groupB1C offset");

struct GlobalDesc_154bf00 {
    std::uint8_t unk00[0x5B];
    std::uint8_t offsetIndex5B;
};
static_assert(offsetof(GlobalDesc_154bf00, offsetIndex5B) == 0x5B, "GlobalDesc_154bf00::offsetIndex5B offset");

extern GlobalDesc_154bf00* g_desc_154bf00;
extern std::uint32_t g_index_154bf00;

void Function154bf00(OutputBuf_154bf00* outBuf, const InputData_154bf00* input);
