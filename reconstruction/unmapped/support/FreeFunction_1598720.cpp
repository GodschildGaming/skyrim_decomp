// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the message header and the byte reversal come from unmapped/support/FreeFunction_1598020.h (0x1598020, same change).
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// 0x1598720 Function1598720
// CI hash: 0x1598720 ?Function1598720@@YAXAEAUSystemMonitorMessage13@@@Z
#include "FreeFunction_1598720.h"

// Reverses the byte order of the header and of the numbers at 10, A0 and A8 in a message of type 13; those at 0C and A4 stay as they are.
void Function1598720(SystemMonitorMessage13& a_message)
{
    a_message.ReverseHeader();
    ReverseBytes(a_message.unk10);
    ReverseBytes(a_message.unkA0);
    ReverseBytes(a_message.unkA8);
}
