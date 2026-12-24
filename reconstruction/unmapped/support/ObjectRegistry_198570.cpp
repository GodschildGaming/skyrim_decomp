// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x198570 RegisterIfParent198570
// CI hash: 0x198570 ?RegisterIfParent198570@@YAXPEAXPEAVRegisteredObject198570@@@Z
// Adapted bodies: none.
#include "ObjectRegistry_198570.h"

// Adds the object to the registry if it is exactly of the registered type and its child array is not empty.
void RegisterIfParent198570(void*, RegisteredObject198570* a_object)
{
    if (a_object && a_object->GetRTTI() == &g_registeredType198570 && a_object->childSlots > 0) {
        g_objectRegistry198570->Add(a_object);
    }
}
