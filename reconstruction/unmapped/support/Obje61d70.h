// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the stream type and the text writer come from the included header.
// SPDX-License-Identifier: CC0-1.0
// Obje61d70, Obje61d70::Write, WriteNumber, WriteFlag, a_stream, a_value, byteValue, unk00, unk10, unk14, text18, text20, unk28, unk2C, unk30, unk34, unk38, unk3C, unk40: GUESS(low) STANDIN; a record that writes its fields to a stream one after another
// Stream_e606c0, Methods_e606c0, methods, write, writePayload_e606c0: from unmapped/support/FreeFunction_e606c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_e606c0.h"

// guess: a record with two texts, a flag and seven numbers; what it describes is not known.
class Obje61d70
{
public:
    void Write(Stream_e606c0* a_stream);  // compared: 0xe61d70

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t unk10;        // 10
    std::uint32_t unk14;        // 14
    void*         text18;       // 18
    void*         text20;       // 20
    std::uint32_t unk28;        // 28
    bool          unk2C;        // 2C
    std::uint32_t unk30;        // 30
    std::uint32_t unk34;        // 34
    std::uint32_t unk38;        // 38
    std::uint32_t unk3C;        // 3C
    std::uint32_t unk40;        // 40
};
static_assert(offsetof(Obje61d70, unk10) == 0x10, "Obje61d70::unk10 offset");
static_assert(offsetof(Obje61d70, text18) == 0x18, "Obje61d70::text18 offset");
static_assert(offsetof(Obje61d70, unk2C) == 0x2C, "Obje61d70::unk2C offset");
static_assert(offsetof(Obje61d70, unk40) == 0x40, "Obje61d70::unk40 offset");
