// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x15b9930 ListeningSocket<BSSocketServer>::StartListening
// CI hash: 0x15b9930 ?StartListening@?$ListeningSocket@VBSSocketServer@@@@QEAAXH@Z
// 0x15b9bd0 ListeningSocket<SocketServer15b9bd0>::StartListening
// CI hash: 0x15b9bd0 ?StartListening@?$ListeningSocket@VSocketServer15b9bd0@@@@QEAAXH@Z
#include "ListeningSocket_15b9930.h"

// The two servers; the body is in the header.
template void ListeningSocket<BSSocketServer>::StartListening(int a_port);
template void ListeningSocket<SocketServer15b9bd0>::StartListening(int a_port);
