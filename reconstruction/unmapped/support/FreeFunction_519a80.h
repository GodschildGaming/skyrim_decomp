// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function519a80: GUESS(low)
// gSetting20b33f0, gSetting20b3408, gSetting20b3420, gSetting20b3438, gSetting20b33d8, gSetting20b3468, gSetting20b3480, gSetting2079eb0, gSetting207b628: GUESS(low); setting values, named by address
// gCache3203570, Cache519a80, Cache519a80::unk00, Cache519a80::unk04, Cache519a80::unk08, Cache519a80::unk0C, Cache519a80::unk10, Cache519a80::unk14, Cache519a80::unk18, Cache519a80::unk1C, Cache519a80::unk20: GUESS(low) STANDIN; cached copies of the settings
#pragma once

#include <cstdint>

extern float gSetting20b33f0;  // 0x20b33f0
extern float gSetting20b3408;  // 0x20b3408
extern float gSetting20b3420;  // 0x20b3420
extern float gSetting20b3438;  // 0x20b3438
extern float gSetting20b33d8;  // 0x20b33d8
extern std::uint32_t gSetting20b3468;  // 0x20b3468
extern std::uint32_t gSetting20b3480;  // 0x20b3480
extern std::uint32_t gSetting2079eb0;  // 0x2079eb0
extern std::uint32_t gSetting207b628;  // 0x207b628

// The cached values, one block of nine words.
struct Cache519a80
{
    float unk00;          // 00
    float unk04;          // 04
    float unk08;          // 08
    float unk0C;          // 0C
    float unk10;          // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
};

extern Cache519a80 gCache3203570;  // 0x3203570

// Copies nine setting values into the cache, squaring the first four.
void Function519a80();  // compared: 0x519a80
