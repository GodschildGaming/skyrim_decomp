// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x1604c00 UI_SettingRow1604c00::ToggleMusic
// CI hash: 0x1604c00 ?ToggleMusic@UI_SettingRow1604c00@@QEAAXXZ
#include "UI_SettingRow1604c00.h"

// Asks for the opposite of the current setting, then offers the way back from the state it ended up in.
void UI_SettingRow1604c00::ToggleMusic()
{
    SettingValue value;
    value.flag = false;
    // set only when needed, as the original does
    if (!g_musicOn) {
        value.flag = true;
    }
    SendSetting(kMusicSetting, value);
    label->SetText(Localise(!g_musicOn ? g_musicOnKey : g_musicOffKey));
}
