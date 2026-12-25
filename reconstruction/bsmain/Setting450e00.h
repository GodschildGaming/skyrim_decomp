// Source exposure: mixed (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Setting450e00, SettingValue, f, str, value, name, Unk01: GUESS(low) STANDIN
#pragma once

#include <cstddef>

// A named setting of the game: its value and the name it is looked up by.
class Setting450e00
{
public:
    union SettingValue
    {
        float       f;
        const char* str;
    };

    virtual ~Setting450e00();  // 00
    virtual void Unk01();      // 01

    SettingValue value;  // 08
    const char*  name;   // 10
};
static_assert(offsetof(Setting450e00, value) == 0x08, "Setting450e00 value offset");
static_assert(sizeof(Setting450e00) == 0x18, "Setting450e00 size");
