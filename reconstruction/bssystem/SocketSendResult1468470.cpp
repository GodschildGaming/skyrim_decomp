// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through GuardedLogEmitters1.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1468470 SocketSendResult1468470<g_pongSendFormat1b1da08>::Invoke
// CI hash: 0x1468470 ?Invoke@?$SocketSendResult1468470@$1?g_pongSendFormat1b1da08@@3QBDB@@QEAAX$$QEAUEvent1468070@@@Z
// 0x1468670 SocketSendResult1468470<g_pingSendFormat1b1da48>::Invoke
// CI hash: 0x1468670 ?Invoke@?$SocketSendResult1468470@$1?g_pingSendFormat1b1da48@@3QBDB@@QEAAX$$QEAUEvent1468070@@@Z
// Adapted bodies: none.
#include "SocketSendResult1468470.h"

// The outcome of sending a pong.
template void SocketSendResult1468470<g_pongSendFormat1b1da08>::Invoke(Event1468070&&);

// The outcome of sending a ping.
template void SocketSendResult1468470<g_pingSendFormat1b1da48>::Invoke(Event1468070&&);
