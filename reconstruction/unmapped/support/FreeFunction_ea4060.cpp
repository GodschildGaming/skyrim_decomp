// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionea4060.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xea4060 Functionea4060
// CI hash: 0xea4060 ?Functionea4060@@YAHI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_4_o2.cpp:1843
// Adapted bodies: Functionea4060.
// CrashLogger lists 0xea4060 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "FreeFunction_ea4060.h"

// Looks through the four slots for the id and frees the first one that has it.
std::int32_t Functionea4060(std::uint32_t a_id)
{
    for (std::int32_t i = 0; i < 4; ++i) {
        VoiceSlot_ea4060* slot = &g_voiceSlots3276910[i];
        if (slot->id == a_id) {
            Functionea4730(slot);
            slot->active = false;
            slot->id = 0;
            slot->state = 0;
            return 0;
        }
    }
    return static_cast<std::int32_t>(0x8001002d);
}
