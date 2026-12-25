// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction written from the pinned image listing; the texts are those of NarrowText_13341e0.h.
// SPDX-License-Identifier: CC0-1.0
// TextRecord1318400, text, flag120, flag121, text128, numbers188, a_text: GUESS(low) STANDIN; what the record describes is unknown
// NarrowText, OptionalValue, FixedVector1281c90, count: declared and labelled in the included headers
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedVector1281c90.h"
#include "OptionalValue_132f420.h"

// A text with a few settings, a second text and up to eight numbers.
struct TextRecord1318400
{
    TextRecord1318400(const char* a_text);  // compared: 0x1318400

    NarrowText<0x100>                    text;        // 000
    bool                                 flag120;     // 120
    OptionalValue<bool>                  flag121;     // 121
    NarrowText<0x40>                     text128;     // 128
    FixedVector1281c90<std::uint32_t, 8> numbers188;  // 188
};
static_assert(offsetof(TextRecord1318400, flag120) == 0x120, "TextRecord1318400::flag120 offset");
static_assert(offsetof(TextRecord1318400, flag121) == 0x121, "TextRecord1318400::flag121 offset");
static_assert(offsetof(TextRecord1318400, text128) == 0x128, "TextRecord1318400::text128 offset");
static_assert(offsetof(TextRecord1318400, numbers188) == 0x188, "TextRecord1318400::numbers188 offset");
