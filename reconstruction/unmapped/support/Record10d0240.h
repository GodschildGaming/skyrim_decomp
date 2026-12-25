// Source exposure: mixed (through FreeFunction_11040e0.h, names, declarations and bodies from the sibling decompilations momusdigital/f3_decomp and momusdigital/fnv_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; it calls the stream helpers of FreeFunction_11040e0.h.
// SPDX-License-Identifier: CC0-1.0
// Record10d0240, Record10cfe30, SaveBinary, unk20, unk24, unk28, unk2C, a_stream: GUESS(low) STANDIN; the records are not identified
// NiStream11040e0, Data11040e0, NiStreamSave11040e0: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); reached through FreeFunction_11040e0.h
#pragma once

#include "FreeFunction_11040e0.h"

#include <cstddef>
#include <cstdint>

struct Record10d0240 : public Data11040e0
{
    void SaveBinary(NiStream11040e0& a_stream);  // compared: 0x10d0240

    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    bool unk28;           // 28
};
static_assert(offsetof(Record10d0240, unk20) == 0x20, "Record10d0240::unk20 offset");
static_assert(offsetof(Record10d0240, unk28) == 0x28, "Record10d0240::unk28 offset");

struct Record10cfe30 : public Data11040e0
{
    void SaveBinary(NiStream11040e0& a_stream);  // compared: 0x10cfe30

    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
};
static_assert(offsetof(Record10cfe30, unk20) == 0x20, "Record10cfe30::unk20 offset");
static_assert(offsetof(Record10cfe30, unk2C) == 0x2C, "Record10cfe30::unk2C offset");
