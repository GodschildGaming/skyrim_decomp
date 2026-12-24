// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdde090 EventRelay_dde090::Relay<0x26, 0, g_name_dde090>
// CI hash: 0xdde090 ??$Relay@$0CG@$0A@$1?g_name_dde090@@3QBDB@EventRelay_dde090@@QEAAXXZ
// 0xddfff0 EventRelay_dde090::Relay<0x27, 1, g_name_ddfff0>
// CI hash: 0xddfff0 ??$Relay@$0CH@$00$1?g_name_ddfff0@@3QBDB@EventRelay_dde090@@QEAAXXZ
// 0xde19b0 EventRelay_dde090::Relay<0x28, 2, g_name_de19b0>
// CI hash: 0xde19b0 ??$Relay@$0CI@$01$1?g_name_de19b0@@3QBDB@EventRelay_dde090@@QEAAXXZ
// 0xde2cd0 EventRelay_dde090::Relay<0x29, 3, g_name_de2cd0>
// CI hash: 0xde2cd0 ??$Relay@$0CJ@$02$1?g_name_de2cd0@@3QBDB@EventRelay_dde090@@QEAAXXZ
// 0xde4cb0 EventRelay_dde090::Relay<0x2a, 4, g_name_de4cb0>
// CI hash: 0xde4cb0 ??$Relay@$0CK@$03$1?g_name_de4cb0@@3QBDB@EventRelay_dde090@@QEAAXXZ
// Adapted bodies: none.
#include "EventRelay_dde090.h"

// One relay per event type and slot.
template void EventRelay_dde090::Relay<0x26, 0, g_name_dde090>();
template void EventRelay_dde090::Relay<0x27, 1, g_name_ddfff0>();
template void EventRelay_dde090::Relay<0x28, 2, g_name_de19b0>();
template void EventRelay_dde090::Relay<0x29, 3, g_name_de2cd0>();
template void EventRelay_dde090::Relay<0x2a, 4, g_name_de4cb0>();
