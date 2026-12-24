// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd127d0 Ownerd127d0::Find
// Adapted bodies: none.
// CI hash: 0xd127d0 ?Find@Ownerd127d0@@QEAAPEA_KPEAUKeyd127d0@@_N@Z
#include "Ownerd127d0_d127d0.h"

// guess: finds the entry for the key and returns its payload, or null when there is none; with a_direct set the key is looked up straight away, otherwise the key's node is prepared first when its word at 08 is zero.
std::uint64_t* Ownerd127d0::Find(Keyd127d0* a_key, bool a_direct)
{
    if (a_direct) {
        return PayloadAt(Calleed10d30(a_key));
    }

    Noded127d0* node = a_key->node;
    Keyd127d0* key = a_key;
    if (node->prepared == 0) {
        Calleed0aa20(node);
    }
    return PayloadAt(Calleed10b50(&key));
}