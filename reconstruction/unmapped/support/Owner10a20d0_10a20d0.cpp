// Source exposure: mixed (the pinned image listing; the name hkBool from the included bshavok/hkBool.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x10a20d0 Owner10a20d0::Initialise
// Adapted bodies: none.
// CI hash: 0x10a20d0 ?Initialise@Owner10a20d0@@QEAAXH@Z
#include "Owner10a20d0_10a20d0.h"

// Sets every member to its default, then changes some of them when the preset is 1, 2 or 3; any other preset leaves
// the defaults.
void Owner10a20d0::Initialise(std::int32_t preset)
{
    unk00 = 3;
    unk04 = 2;
    unk08 = 2;
    unk0C = 1.0f;
    unk10 = 1.0f;
    unk14 = 1.0f;
    unk18 = 1.0f;
    unk1C = 0.0f;
    unk20 = 0;
    unk28 = 0;
    unk2C = 1.0f;
    unk30 = 1.0f;
    unk34 = 0.0f;
    unk38 = 0.0f;
    unk3C = false;
    unk3D = false;
    unk3E = true;
    unk3F = true;
    switch (preset) {
    case 1:
        unk3C = true;
        unk3D = true;
        break;
    case 2:
        unk04 = 1;
        unk08 = 1;
        unk0C = 0.5f;
        unk38 = 0.7f;
        unk3C = true;
        break;
    case 3:
        unk04 = 16;
        unk08 = 1;
        unk2C = 0.0f;
        unk30 = 0.0f;
        unk38 = 1.0f;
        unk34 = 1.0f;
        unk3C = true;
        unk3E = false;
        unk3F = false;
        break;
    }
}
