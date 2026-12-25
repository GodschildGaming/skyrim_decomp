// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd89e80 Functiond89e80
// CI hash: 0xd89e80 ?Functiond89e80@@YAXPEAULinkd89e80@@@Z
// Adapted bodies: none.
#include "FreeFunction_d89e80.h"

// Notify with the first available value for type four objects or refresh large IDs.
void Functiond89e80(Linkd89e80* link)
{
    if (!link->part || link->part->Kindd89e80() != 4)
        return;

    auto* object = static_cast<Objectd89e80*>(link->part);
    if (object->id < 0x4000) {
        auto* data = object->data;
        if (!data)
            data = Resolved89e80(object);
        if (!data)
            data = object->GetSourced89e80()->data;
        Notifyd89e80(object->name, Formatd89e80, *data->values);
    } else {
        Refreshd89e80(object);
    }
}
