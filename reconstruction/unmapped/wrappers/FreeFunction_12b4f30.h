// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Table12b4f30, Platform12b4f30, g_platform12b4f30, g_tableA12b4f30, g_tableB12b4f30, g_tableC12b4f30, Function12b4f30, unk00, kind: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Table12b4f30
{
    std::uint8_t unk00[0x28];  // 00
};

struct Platform12b4f30
{
    std::uint8_t unk00[0x10];  // 00
    std::int32_t kind;         // 10
};

extern Platform12b4f30* g_platform12b4f30;
extern const Table12b4f30 g_tableA12b4f30;
extern const Table12b4f30 g_tableB12b4f30;
extern const Table12b4f30 g_tableC12b4f30;

const Table12b4f30* Function12b4f30();
