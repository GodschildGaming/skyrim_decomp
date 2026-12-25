// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xded650 GFxKeyboardStateded650::SetKeyDown
// CI hash: 0xded650 ?SetKeyDown@GFxKeyboardStateded650@@QEAAXIEUKeyModifiersded650@@@Z
// 0xded6f0 GFxKeyboardStateded650::SetKeyUp
// CI hash: 0xded6f0 ?SetKeyUp@GFxKeyboardStateded650@@QEAAXIEUKeyModifiersded650@@@Z
// Adapted bodies: none.
#include "GFxKeyboardStateded650.h"

// Notes that a key is down and queues the event; unknown keys are ignored.
void GFxKeyboardStateded650::SetKeyDown(std::uint32_t a_key, std::uint8_t a_character, KeyModifiersded650 a_modifiers)
{
    if (a_key > kLastKey) {
        return;
    }
    const int group = static_cast<int>(a_key) >> 3;
    const int bit = static_cast<int>(a_key) - group * 8;
    keymap[group] |= 1 << bit;
    DataOperations::PushEvent_ded4e0(&keyQueue, static_cast<std::uint16_t>(a_key), a_character, 0, kKeyDownEvent, a_modifiers.bits);
}

// Notes that a key is up again and queues the event; unknown keys are ignored.
void GFxKeyboardStateded650::SetKeyUp(std::uint32_t a_key, std::uint8_t a_character, KeyModifiersded650 a_modifiers)
{
    if (a_key > kLastKey) {
        return;
    }
    const int group = static_cast<int>(a_key) >> 3;
    const int bit = static_cast<int>(a_key) - group * 8;
    keymap[group] &= ~(1 << bit);
    DataOperations::PushEvent_ded4e0(&keyQueue, static_cast<std::uint16_t>(a_key), a_character, 0, kKeyUpEvent, a_modifiers.bits);
}
