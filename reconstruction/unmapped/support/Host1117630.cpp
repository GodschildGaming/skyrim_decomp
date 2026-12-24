// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1117630 Host1117630::Set1117630
// CI hash: 0x1117630 ?Set1117630@Host1117630@@QEAAXAEBUSettings1117630@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Host1117630.h"

// Stores the settings.
void Host1117630::Set1117630(const Settings1117630& a_settings)
{
    settings.unk00 = a_settings.unk00;
    settings.unk04 = a_settings.unk04;
    settings.unk08 = a_settings.unk08;
    settings.unk10 = a_settings.unk10;
    settings.unk20 = a_settings.unk20;
    settings.unk24 = a_settings.unk24;
}
