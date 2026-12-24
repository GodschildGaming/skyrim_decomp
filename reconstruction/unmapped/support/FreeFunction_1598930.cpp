// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the message header and the byte reversal come from unmapped/support/FreeFunction_1598020.h (0x1598020, same change).
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// 0x1598930 Function1598930
// CI hash: 0x1598930 ?Function1598930@@YAXAEAUSystemMonitorMessage16@@@Z
#include "FreeFunction_1598930.h"

// Reverses the byte order of the header and of the numbers at 10, 18 and A0 in a message of type 16; the one at 0C stays as it is.
void Function1598930(SystemMonitorMessage16& a_message)
{
    a_message.ReverseHeader();
    ReverseBytes(a_message.unk10);
    ReverseBytes(a_message.unk18);
    ReverseBytes(a_message.unkA0);
}
