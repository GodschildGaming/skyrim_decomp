// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x404ff0 DetachCollision404ff0
// CI hash: 0x404ff0 ?DetachCollision404ff0@@YAXPEAVNiAVObject_404ff0@@@Z
// 0xee0680 NiAVObject_404ff0::LinkObject
// CI hash: 0xee0680 ?LinkObject@NiAVObject_404ff0@@QEAAXAEAULoadStream404ff0@@@Z
// Adapted bodies: none.
#include "NiAVObject_404ff0.h"

// Drops the collision object of an object and of everything below it.
void DetachCollision404ff0(NiAVObject_404ff0* a_object)
{
    if (a_object) {
        if (a_object->collisionObject) {
            a_object->AttachCollision(nullptr);
        }
        if (a_object->AsNode()) {
            for (std::uint32_t i = 0; i < a_object->childCount; ++i) {
                DetachCollision404ff0(a_object->children[i]);
            }
        }
    }
}

// CrashLogger names 0xee0680 NiAVObject::LinkObject; the class here is a partial view of it under an address suffix.
// Takes the collision object the stream linked and tells it the stream's version.
void NiAVObject_404ff0::LinkObject(LoadStream404ff0& a_stream)
{
    LinkBase(a_stream);
    SetCollisionObject(a_stream.GetLinkedCollision());
    if (collisionObject) {
        collisionObject->OnLinked(a_stream.version, nullptr);
    }
}
