// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: the declarations follow the pinned image listing; the meaning of the path comes from the cited sibling.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_b_gs.cpp:13
// FindDeviceea8850, DeviceEntryea8850, g_devicesea8850, kMaxDevices, path, unk08, unk28, unk29: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A game controller that was found at a device path.
struct DeviceEntryea8850
{
    const wchar_t* path;          // 000
    std::uint8_t   unk08[0x20];   // 008
    std::uint8_t   unk28;         // 028; the sibling calls it connected, which its use does not confirm
    std::uint8_t   unk29[0x1BF];  // 029
};
static_assert(sizeof(DeviceEntryea8850) == 0x1E8, "DeviceEntryea8850 size");

constexpr std::int32_t kMaxDevices = 8;

extern DeviceEntryea8850 g_devicesea8850[kMaxDevices];  // data at 0x327f870

DeviceEntryea8850* FindDeviceea8850(const wchar_t* a_path);
