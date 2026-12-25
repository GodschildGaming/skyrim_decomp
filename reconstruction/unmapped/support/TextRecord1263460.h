// Source exposure: mixed (CrashLogger PDB names in the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the texts are from RecordText1263460.h, which follows the merged unmapped/support/FreeFunction_13ecab0.h
// SPDX-License-Identifier: CC0-1.0
// TextRecord1263460, TextRecord1263540, TextRecord12637c0, TextRecord12638b0, TextRecord1418e50: GUESS(low) STANDIN; what the records describe is unknown
// Function1263460, Function1263540, Function12637c0, Function12638b0, Function1418e50, a_memory, a_source: GUESS(low)
// text000, text030, text048, text050, text060, text068, text0A8, text168, unk048, unk060, unk0A8, unk0B0, unk0B8, unk1A8, unk1B0, unk1B8, unk1C0, unk8C8, unk8D0: GUESS(low); texts and values of unknown meaning
// RecordText1263460, TextBody1263460, a_other: GUESS(low) STANDIN; declared in the included header
// InlineText12702c0, InlineText1270500, InlineText1270740, InlineText1270a00, InlineText1270cc0, InlineText1271060, InlineText12716a0, InlineText13fc280, InlineText13fc410: GUESS(low); declared in the included headers
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/InlineText12702c0.h"
#include "../buffers/InlineText1270500.h"
#include "../buffers/InlineText1270740.h"
#include "../buffers/InlineText1270a00.h"
#include "../buffers/InlineText1270cc0.h"
#include "../buffers/InlineText1271060.h"
#include "../buffers/InlineText12716a0.h"
#include "../buffers/InlineText13fc280.h"
#include "../buffers/InlineText13fc410.h"
#include "RecordText1263460.h"

// guess: the copy constructors at these addresses check the room in place with the same functions as the Append of the class named here.
template <>
TextBody1263460<InlineText13fc410>::TextBody1263460(const TextBody1263460& a_other);  // callee at 0x126bc50
template <>
TextBody1263460<InlineText13fc280>::TextBody1263460(const TextBody1263460& a_other);  // callee at 0x126ba90

// Three texts and two values.
struct TextRecord1263460
{
    RecordText1263460<InlineText1270cc0> text000;  // 000 (size 0x60)
    RecordText1263460<InlineText13fc410> text060;  // 060 (size 0x48)
    RecordText1263460<InlineText12716a0> text0A8;  // 0A8 (size 0x820)
    std::uint64_t                        unk8C8;   // 8C8
    std::uint64_t                        unk8D0;   // 8D0
};
static_assert(offsetof(TextRecord1263460, text060) == 0x060, "TextRecord1263460::text060 offset");
static_assert(offsetof(TextRecord1263460, text0A8) == 0x0A8, "TextRecord1263460::text0A8 offset");
static_assert(offsetof(TextRecord1263460, unk8C8) == 0x8C8, "TextRecord1263460::unk8C8 offset");
static_assert(offsetof(TextRecord1263460, unk8D0) == 0x8D0, "TextRecord1263460::unk8D0 offset");

// Three texts, with a value before the last.
struct TextRecord1263540
{
    RecordText1263460<InlineText12702c0> text000;  // 000 (size 0x30)
    RecordText1263460<InlineText12702c0> text030;  // 030 (size 0x30)
    std::uint64_t                        unk060;   // 060
    RecordText1263460<InlineText1271060> text068;  // 068 (size 0x70)
};
static_assert(offsetof(TextRecord1263540, text030) == 0x030, "TextRecord1263540::text030 offset");
static_assert(offsetof(TextRecord1263540, unk060) == 0x060, "TextRecord1263540::unk060 offset");
static_assert(offsetof(TextRecord1263540, text068) == 0x068, "TextRecord1263540::text068 offset");
static_assert(sizeof(TextRecord1263540) == 0xD8, "TextRecord1263540 size");

// Three texts and four values.
struct TextRecord12637c0
{
    RecordText1263460<InlineText1270740> text000;  // 000 (size 0x48)
    RecordText1263460<InlineText1270500> text048;  // 048 (size 0x120)
    RecordText1263460<InlineText13fc280> text168;  // 168 (size 0x40)
    std::uint8_t                         unk1A8;   // 1A8
    std::uint64_t                        unk1B0;   // 1B0
    std::uint64_t                        unk1B8;   // 1B8
    std::uint32_t                        unk1C0;   // 1C0
};
static_assert(offsetof(TextRecord12637c0, text048) == 0x048, "TextRecord12637c0::text048 offset");
static_assert(offsetof(TextRecord12637c0, text168) == 0x168, "TextRecord12637c0::text168 offset");
static_assert(offsetof(TextRecord12637c0, unk1A8) == 0x1A8, "TextRecord12637c0::unk1A8 offset");
static_assert(offsetof(TextRecord12637c0, unk1B0) == 0x1B0, "TextRecord12637c0::unk1B0 offset");
static_assert(offsetof(TextRecord12637c0, unk1B8) == 0x1B8, "TextRecord12637c0::unk1B8 offset");
static_assert(offsetof(TextRecord12637c0, unk1C0) == 0x1C0, "TextRecord12637c0::unk1C0 offset");

// Two texts and three values.
struct TextRecord12638b0
{
    RecordText1263460<InlineText1270740> text000;  // 000 (size 0x48)
    std::uint64_t                        unk048;   // 048
    RecordText1263460<InlineText1270a00> text050;  // 050 (size 0x60)
    std::uint64_t                        unk0B0;   // 0B0
    std::uint8_t                         unk0B8;   // 0B8
};
static_assert(offsetof(TextRecord12638b0, unk048) == 0x048, "TextRecord12638b0::unk048 offset");
static_assert(offsetof(TextRecord12638b0, text050) == 0x050, "TextRecord12638b0::text050 offset");
static_assert(offsetof(TextRecord12638b0, unk0B0) == 0x0B0, "TextRecord12638b0::unk0B0 offset");
static_assert(offsetof(TextRecord12638b0, unk0B8) == 0x0B8, "TextRecord12638b0::unk0B8 offset");
static_assert(sizeof(TextRecord12638b0) == 0xC0, "TextRecord12638b0 size");

// Two texts and a small value.
struct TextRecord1418e50
{
    RecordText1263460<InlineText1270740> text000;  // 000 (size 0x48)
    RecordText1263460<InlineText1270a00> text048;  // 048 (size 0x60)
    std::uint16_t                        unk0A8;   // 0A8
};
static_assert(offsetof(TextRecord1418e50, text048) == 0x048, "TextRecord1418e50::text048 offset");
static_assert(offsetof(TextRecord1418e50, unk0A8) == 0x0A8, "TextRecord1418e50::unk0A8 offset");
static_assert(sizeof(TextRecord1418e50) == 0xB0, "TextRecord1418e50 size");

// Each makes a copy of a_source in the memory given and returns it.
TextRecord1263460* Function1263460(void* a_memory, const TextRecord1263460& a_source);  // compared: 0x1263460
TextRecord1263540* Function1263540(void* a_memory, const TextRecord1263540& a_source);  // compared: 0x1263540
TextRecord12637c0* Function12637c0(void* a_memory, const TextRecord12637c0& a_source);  // compared: 0x12637c0
TextRecord12638b0* Function12638b0(void* a_memory, const TextRecord12638b0& a_source);  // compared: 0x12638b0
TextRecord1418e50* Function1418e50(void* a_memory, const TextRecord1418e50& a_source);  // compared: 0x1418e50
