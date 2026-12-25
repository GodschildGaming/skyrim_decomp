// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x15be470 OnCollectionUpdated
// CI hash: 0x15be470 ?OnCollectionUpdated@@YAXPEAXAEBQEBUCollectionReply@@H@Z
// 0x15be520 OnCollectionReceived
// CI hash: 0x15be520 ?OnCollectionReceived@@YAXPEAXAEBQEBUCollectionReply@@H@Z
#include "CollectionInfo_15be470.h"

// Copies the received collection over the stored record with the same path, or into a new record if there is none.
void OnCollectionUpdated(void*, const CollectionReply* const& a_reply, int a_error)
{
    if (a_error == 0) {
        const CollectionInfo& received = *a_reply->info;
        if (CollectionInfo* stored = FindCollection(received.path)) {
            *stored = received;
        } else {
            *AddCollection(received.path) = received;
        }
    }
}

// The same reaction to the second event.
void OnCollectionReceived(void*, const CollectionReply* const& a_reply, int a_error)
{
    if (a_error == 0) {
        const CollectionInfo& received = *a_reply->info;
        if (CollectionInfo* stored = FindCollection(received.path)) {
            *stored = received;
        } else {
            *AddCollection(received.path) = received;
        }
    }
}
