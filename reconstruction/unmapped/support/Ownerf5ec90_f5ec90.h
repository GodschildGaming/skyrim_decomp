// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf5ec90, Ownerf5ec90::Functionf5ec90, Ownerf5ec90::slots, Ownerf5ec90::slotCount, Slotf5ec90, Slotf5ec90::id, Slotf5ec90::object, Slotf5ec90::extra, Objectf5ec90, Objectf5ec90::flags, kFlagf5ec90, g_noSlotf5ec90: GUESS(low) STANDIN; only what the code uses is declared; g_noSlotf5ec90 is a word in the image's data, not yet defined in this repository
// a_extra, a_id, a_object, i, slot: GUESS(low) STANDIN; placeholder names
// unk00, unk02, unk04: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Stand-in for the object that a slot gets assigned to: only the flags the code sets are declared.
struct Objectf5ec90
{
    std::uint32_t unk00[61];
    std::uint32_t flags;  // F4
};

// Flag set on an object once a slot is assigned to it.
constexpr std::uint32_t kFlagf5ec90 = 0x80;

// Stand-in for a slot: a slot is free while its object is null.
struct Slotf5ec90
{
    std::uint16_t  id;      // 00
    std::uint16_t  unk02;   // 02
    std::uint32_t  unk04;   // 04
    Objectf5ec90*  object;  // 08
    std::uint64_t  extra;   // 10
};

// Value returned when no slot is free.
extern std::uint16_t g_noSlotf5ec90;

class Ownerf5ec90
{
public:
    // Finds the first slot without an object and gives it the id, the object and the extra word, sets the flag on the object, and returns the position of the slot; when every slot has an object, returns the value of the global g_noSlotf5ec90.
    std::uint16_t Functionf5ec90(Objectf5ec90* a_object, std::uint16_t a_id, std::uint64_t a_extra);

    std::uint64_t unk00[11];
    Slotf5ec90**  slots;      // 58
    std::uint16_t slotCount;  // 60
};
