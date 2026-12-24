// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x763f20 Function763f20
// CI hash: 0x763f20 ?Function763f20@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_763f20.h"

// Save the current position, release the held object and reset tracking state.
void Function763f20()
{
    x763f20 = source763f20->x;
    y763f20 = source763f20->y;
    z763f20 = source763f20->z;
    active763f20 = false;
    pending763f20 = false;
    count763f20 = 0;

    if (auto* object = current763f20) {
        current763f20 = nullptr;
// Release only the last shared reference.
        if (_InterlockedExchangeAdd(&object->references, -1) == 1)
            object->Release763f20();
    }

    ready763f20 = true;
    started763f20 = false;
    index763f20 = 0.0f;
    finished763f20 = false;
    limit763f20 = 0.0f;
}
