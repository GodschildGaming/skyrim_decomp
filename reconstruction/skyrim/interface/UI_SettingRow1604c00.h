// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_SettingRow1604c00, ToggleMusic: GUESS(low) STANDIN; a settings row whose class is not identified
// UI_Label, SetText, SettingValue, flag, bits, SendSetting, Localise, label: GUESS(low) STANDIN
// g_musicOn, g_musicOnKey, g_musicOffKey: GUESS(low); the setting, and the translation keys for switching it on and off
// kMusicSetting, a_text, a_setting, a_value, a_key, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UI_Label
{
public:
    void SetText(const char* a_text);  // callee at 0x15f2210
};

// The value that goes with a changed setting; here it always holds a flag.
union SettingValue
{
    bool flag;
    std::uint64_t bits;
};

// guess: the number of the music setting
static const std::int32_t kMusicSetting = 0x23;

void SendSetting(std::int32_t a_setting, SettingValue a_value);  // callee at 0x15c1cc0
const char* Localise(const char* a_key);                         // callee at 0x15c0f90

extern bool g_musicOn;              // data at 0x20da571
extern const char g_musicOnKey[];   // data at 0x1b5a950
extern const char g_musicOffKey[];  // data at 0x1b5a938

class UI_SettingRow1604c00
{
public:
    void ToggleMusic();

    std::uint64_t unk00[19];  // 00
    UI_Label* label;          // 98
};
static_assert(offsetof(UI_SettingRow1604c00, label) == 0x98, "layout");
