// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Listener_15b9aa0::Bind.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15b9aa0 Listener_15b9aa0::Bind
// CI hash: 0x15b9aa0 ?Bind@Listener_15b9aa0@@QEAAXH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_1_o2.cpp:615
// Adapted bodies: Listener_15b9aa0::Bind.
#include "Listener_15b9aa0.h"

// The address is looked up for any interface of the IPv6 family.
void Listener_15b9aa0::Bind(int a_port)
{
    AddrInfo_15b9aa0 hints = {};
    hints.family = 23;       // IPv6
    hints.socketType = 1;    // stream
    hints.protocol = 6;      // TCP
    hints.flags = 1;         // passive
    wchar_t service[10];
    _itow_s(a_port, service, 10, 10);
    AddrInfo_15b9aa0* result;
    GetAddrInfoW(nullptr, service, &hints, &result);
    bind(socket, result->address, static_cast<int>(result->addressLength));
    FreeAddrInfoW(result);
}
