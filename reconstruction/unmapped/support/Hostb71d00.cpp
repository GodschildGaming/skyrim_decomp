// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb71d00 Hostb71d00::Notifyb71d00
// CI hash: 0xb71d00 ?Notifyb71d00@Hostb71d00@@QEAAXPEAXUFlagb71d00@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Hostb71d00.h"

// Passes the change to the listener as an addition or a removal.
void Hostb71d00::Notifyb71d00(void* a_object, Flagb71d00 a_added)
{
    if (a_added.IsSetb71d00()) {
        listener.OnAddb71d00(a_object);
    } else {
        listener.OnRemoveb71d00(a_object);
    }
}
