// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_Label15f1470, UI_Label16091b0, SetIconColour: GUESS(low) STANDIN; two widgets whose classes are not identified
// UI_Icon, SetColour, red, green, blue, alpha, icon, unk00, ToUnit, a_packed, a_byte: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class UI_Icon
{
public:
    // Unpacks a colour stored as red, green, blue and alpha from the highest byte down.
    void SetColour(std::uint32_t a_packed)
    {
        const std::uint8_t packedRed = static_cast<std::uint8_t>(a_packed >> 24);
        const std::uint8_t packedGreen = static_cast<std::uint8_t>(a_packed >> 16);
        const std::uint8_t packedBlue = static_cast<std::uint8_t>(a_packed >> 8);
        const std::uint8_t packedAlpha = static_cast<std::uint8_t>(a_packed);
        red = ToUnit(packedRed);
        green = ToUnit(packedGreen);
        blue = ToUnit(packedBlue);
        alpha = ToUnit(packedAlpha);
    }

    std::uint32_t unk00[39];  // 00
    float red;                // 9C
    float green;              // A0
    float blue;               // A4
    float alpha;              // A8

private:
    // Maps a byte to the range from zero to one.
    static float ToUnit(std::uint8_t a_byte)
    {
        float value = a_byte / 255.0f;
        if (value < 0.0f) {
            value = 0.0f;
        }
        if (value > 1.0f) {
            value = 1.0f;
        }
        return value;
    }
};
static_assert(offsetof(UI_Icon, red) == 0x9C, "layout");

class UI_Label15f1470
{
public:
    void SetIconColour(std::uint32_t a_packed);

    std::uint64_t unk00[14];  // 00
    UI_Icon* icon;            // 70
};
static_assert(offsetof(UI_Label15f1470, icon) == 0x70, "layout");

class UI_Label16091b0
{
public:
    void SetIconColour(std::uint32_t a_packed);

    std::uint64_t unk00[13];  // 00
    UI_Icon* icon;            // 68
};
static_assert(offsetof(UI_Label16091b0, icon) == 0x68, "layout");
