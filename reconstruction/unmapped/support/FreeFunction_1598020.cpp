// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// 0x1598020 Function1598020
// CI hash: 0x1598020 ?Function1598020@@YAXAEAUSystemMonitorMessage25@@@Z
#include "FreeFunction_1598020.h"

// Reverses the byte order of every number in a message of type 25.
void Function1598020(SystemMonitorMessage25& a_message)
{
    a_message.ReverseHeader();
    ReverseBytes(a_message.unk0C);
    ReverseBytes(a_message.unk10);
    ReverseBytes(a_message.unk14);
    ReverseBytes(a_message.unk18);
}
