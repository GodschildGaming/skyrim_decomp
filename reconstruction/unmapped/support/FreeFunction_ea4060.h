// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Functionea4060: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Functionea4060, VoiceSlot_ea4060, active, id, state, g_voiceSlots3276910, Functionea4730, a_slot, a_id, i, slot: GUESS(low); stops and clears the voice slot that has the id
#pragma once

#include <cstdint>

struct VoiceSlot_ea4060 {
    std::uint8_t unknown00;            // 00
    bool active;                       // 01
    std::uint32_t id;                  // 04
    std::uint32_t unknown08;           // 08
    std::uint32_t state;               // 0C
    std::uint8_t unknown10[0x23a8];    // 10
};
static_assert(sizeof(VoiceSlot_ea4060) == 0x23b8, "slot stride");

extern VoiceSlot_ea4060 g_voiceSlots3276910[4];  // external: 0x3276910
void Functionea4730(VoiceSlot_ea4060* a_slot);   // callee at 0xea4730
std::int32_t Functionea4060(std::uint32_t a_id);  // compared: 0xea4060
