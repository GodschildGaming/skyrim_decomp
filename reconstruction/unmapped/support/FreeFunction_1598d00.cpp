// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1598d00 Function1598d00
// Adapted bodies: none
#include "FreeFunction_1598d00.h"

// Populate fixed packet header constants and store the three pointer arguments.
Packet1598d00* Function1598d00(Packet1598d00* a_packet, void* a_arg1, void* a_arg2, void* a_arg3)
{
    a_packet->code04 = 0xF0U;
    a_packet->count08 = 0x1DU;
    a_packet->kind00 = 1U;
    a_packet->arg10 = a_arg1;
    a_packet->arg18 = a_arg2;
    a_packet->arg20 = a_arg3;
    a_packet->flag28 = 0U;
    return a_packet;
}
