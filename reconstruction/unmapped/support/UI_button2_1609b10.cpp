// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: the base set-up is the one of the merged UI_Dialog constructor 0x1607fb0 (unmapped/support/UI_Dialog_1607fb0), included here.
// SPDX-License-Identifier: CC0-1.0
// 0x1609b10 UI_button2::UI_button2
// CI hash: 0x1609b10 ??0UI_button2@@QEAA@XZ
// Adapted bodies: UI_button2::UI_button2, base set-up after the merged unit unmapped/support/UI_Dialog_1607fb0
#include "UI_button2_1609b10.h"

// Creates an empty element of button type 2 without callbacks and with the three default colours.
UI_button2::UI_button2()
    : UI_DialogBase(nullptr, 0, DialogRect{ 0.0f, 0.0f, 1.0f, 1.0f })
    , field30(nullptr)
    , background(nullptr)
    , field70(nullptr)
    , callbacks()
{
    buttonType = 2;
    field5C = 0.0f;
    field60 = 0.0f;
    field58 = 0;
    field90 = -1;
    color94 = 0x89FFFFFF;
    color98 = 0xFFFFFFFF;
    backgroundColor = 0xFF666666;
}
