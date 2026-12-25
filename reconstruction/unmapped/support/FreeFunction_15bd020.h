// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15bd020, Function15cedf0, Function15cf9c0, Function15d13b0, FindItem, FindItemByKey, Function15d0f60, kKey6, a_key, a_item, Test, a_test, index, item: GUESS(low)
// Item_15cee20, g_count369adc0, g_items369adb0: GUESS(low); from unmapped/support/FreeFunction_15cee20.h, labelled there
#pragma once

#include <cstdint>
#include <string>

#include "FreeFunction_15cee20.h"

// The key that Function15cedf0 looks for. Its meaning is unknown.
constexpr std::uint32_t kKey6 = 6;

// Presumably empties the list of results of an item and fills it again.
void Function15d0f60(Item_15cee20* a_item);  // callee at 0x15d0f60

const char*   Function15bd020(std::uint32_t a_key);  // compared: 0x15bd020
void          Function15cedf0();                     // compared: 0x15cedf0
Item_15cee20* Function15cf9c0(std::uint32_t a_key);  // compared: 0x15cf9c0
Item_15cee20* Function15d13b0(std::uint32_t a_key);  // compared: 0x15d13b0
