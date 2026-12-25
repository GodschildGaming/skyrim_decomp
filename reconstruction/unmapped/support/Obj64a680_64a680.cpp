// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the names gDestroyableSingleton and ForwardLeaf1257f70 are those of matched units.
// SPDX-License-Identifier: CC0-1.0
// 0x64a680 Obj64a680::Function64a680
// CI hash: 0x64a680 ?Function64a680@Obj64a680@@QEAAXXZ
// Adapted bodies: none
#include "Obj64a680_64a680.h"

// If a request is outstanding, passes its number to the singleton, resets requestID
// and, if callback is not empty, calls it with the cancel result and clears it.
// Always clears the other two callbacks and resets requestID.
void Obj64a680::Function64a680()
{
    if (requestID != kNoRequest) {
        // ForwardLeaf1257f70.h declares Forward on its own class and with a pointer argument, hence both casts.
        reinterpret_cast<ForwardLeaf1257f70*>(gDestroyableSingleton)->Forward(reinterpret_cast<void*>(requestID));
        requestID = kNoRequest;
        if (callback) {
            callback(kCancelledResult, 0);
            callback = nullptr;
        }
    }
    callback48 = nullptr;
    callback88 = nullptr;
    requestID = kNoRequest;
}
