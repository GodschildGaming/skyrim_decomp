// Source exposure: mixed (the pinned image listing; names from the included merged header, labelled there).
// Code origin: from the pinned image listing; the body follows the merged unmapped/support/FreeFunction_130a840; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1465ce0 Function1465ce0
// Adapted bodies: Function1465ce0, after Function130a840 of the merged unmapped/support/FreeFunction_130a840.cpp
#include "FreeFunction_1465ce0.h"

// Clears the peer's pointer back to this node while both mutexes are held, then gives up this node's mutex reference.
void Function1465ce0(Node1465ce0* a_self)
{
    if (a_self->mutex != nullptr) {
        {
            ScopedMutex130a840 nodeGuard(a_self->mutex);
            Peer1465ce0* const peer = a_self->peer;
            if (peer != nullptr) {
                ScopedMutex130a840 peerGuard(peer->mutex);
                peer->node = nullptr;
            }
        }
        ReleaseRefMutex130a840(a_self->mutex);
        a_self->mutex = nullptr;
    }
}
