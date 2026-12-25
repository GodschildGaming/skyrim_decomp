// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15bd020 Function15bd020
// 0x15cedf0 Function15cedf0
// 0x15cf9c0 Function15cf9c0
// 0x15d13b0 Function15d13b0
// Adapted bodies: none
#include "FreeFunction_15bd020.h"

// Returns the first item of the global table that the test accepts, or null.
template <class Test>
inline Item_15cee20* FindItem(const Test& a_test)
{
    for (std::uint32_t index = 0; index < g_count369adc0; ++index) {
        if (a_test(g_items369adb0[index])) {
            return g_items369adb0[index];
        }
    }
    return nullptr;
}

// Returns the first item of the global table that has the key, or null.
inline Item_15cee20* FindItemByKey(std::uint32_t a_key)
{
    return FindItem([&](const Item_15cee20* a_item) { return a_item->key50 == a_key; });
}

// Returns the text at the start of the item that has the key, or null when there is no such item.
const char* Function15bd020(std::uint32_t a_key)
{
    const Item_15cee20* const item = FindItemByKey(a_key);
    // The shared stand-in leaves the first bytes of the item untyped; this function reads them as a std::string.
    return item ? reinterpret_cast<const std::string*>(item->unk00)->c_str() : nullptr;
}

// Passes the item with key 6, or null when there is none, to Function15d0f60.
void Function15cedf0()
{
    Function15d0f60(FindItemByKey(kKey6));
}

// Returns the first item that has the key, or null.
Item_15cee20* Function15cf9c0(std::uint32_t a_key)
{
    return FindItemByKey(a_key);
}

// Returns the first item that has the key, or null; the same search as Function15cf9c0.
Item_15cee20* Function15d13b0(std::uint32_t a_key)
{
    return FindItemByKey(a_key);
}
