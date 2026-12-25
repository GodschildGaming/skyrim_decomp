// Source exposure: mixed (community declarations; sibling-build symbol names; the FNV sibling decompilation; the pinned image listing).
// Code origin: GetWorld1 original, from the pinned image listing; SaveBinary adapted from the cited sibling body; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10de4b0 bhkCharacterProxy::SaveBinary
// 0x10deb30 bhkCharacterProxy::GetWorld1
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00ca0000_o2.cpp:5450 (bhkCharacterProxy::SaveBinary)
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted SaveBinary body, name not taken from it
// Adapted bodies: bhkCharacterProxy::SaveBinary follows the sibling's; types and names are this unit's
// proxy, phantom: GUESS(low)
#include "bhkCharacterProxy_10deb30.h"

#include "gamebryo/nianimation/NiStream.h"

// Saves a link to the object in the shape phantom's user data (null when there is no proxy or phantom), then the base data.
// guess: the user data holds the engine object paired with the phantom, since it is saved as an object link.
void bhkCharacterProxy::SaveBinary(NiStream& a_stream)
{
    hkpCharacterProxy* proxy = static_cast<hkpCharacterProxy*>(referencedObject);
    hkpShapePhantom* phantom = proxy ? proxy->getShapePhantom() : nullptr;
    a_stream.SaveLinkID(phantom ? reinterpret_cast<const NiObject*>(phantom->userData) : nullptr);
    bhkSerializable::SaveBinary(a_stream);
}

// Returns the world of the Havok proxy's shape phantom, or null when there is no proxy or phantom.
hkpWorld* bhkCharacterProxy::GetWorld1()
{
    hkpCharacterProxy* proxy = static_cast<hkpCharacterProxy*>(referencedObject);
    if (proxy) {
        hkpShapePhantom* phantom = proxy->getShapePhantom();
        if (phantom) {
            return phantom->world;
        }
    }
    return nullptr;
}
