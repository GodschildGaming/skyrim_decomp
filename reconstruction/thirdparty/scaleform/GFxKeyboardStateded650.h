// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GFxKeyboardStateded650: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is GFxKeyboardState
// GFxKeyboardState::keyQueue, GFxKeyboardState::keyboardIndex, GFxKeyboardState::keymap: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxKeyboardStateded650::SetKeyDown, GFxKeyboardStateded650::SetKeyUp, GFxKeyboardStateded650::kLastKey, GFxKeyboardStateded650::kKeyDownEvent, GFxKeyboardStateded650::kKeyUpEvent, GFxKeyboardStateded650::unk000, a_key, a_character, a_modifiers: GUESS(low) STANDIN
// KeyModifiersded650, KeyModifiersded650::bits: GUESS(low) STANDIN
// DataOperations::PushEvent_ded4e0, DataOperationsData::EventQueue: declared in leaves/DataOperations.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/DataOperations.h"

// The modifier keys that are down, one bit each.
struct KeyModifiersded650
{
    std::uint8_t bits;  // 00
};

// A partial view of the keyboard state: the queue of key events and one bit for each key that is down.
class GFxKeyboardStateded650
{
public:
    static constexpr std::uint32_t kLastKey = 228;
    static constexpr std::uint32_t kKeyDownEvent = 5;
    static constexpr std::uint32_t kKeyUpEvent = 6;

    void SetKeyDown(std::uint32_t a_key, std::uint8_t a_character, KeyModifiersded650 a_modifiers);
    void SetKeyUp(std::uint32_t a_key, std::uint8_t a_character, KeyModifiersded650 a_modifiers);

    std::uint64_t                  unk000[3];      // 000
    DataOperationsData::EventQueue keyQueue;       // 018
    std::uint8_t                   keyboardIndex;  // 664
    std::uint8_t                   keymap[29];     // 665
};
static_assert(offsetof(GFxKeyboardStateded650, keymap) == 0x665, "keymap offset");
