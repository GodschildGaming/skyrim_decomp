// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb982e0 TypedLoader_b982e0<Class_b2f250>::Load
// CI hash: 0xb982e0 ?Load@?$TypedLoader_b982e0@UClass_b2f250@@@@QEAAXXZ
// 0x115a1b0 TypedLoader_b982e0<Class_aa9bc0>::Load
// CI hash: 0x115a1b0 ?Load@?$TypedLoader_b982e0@UClass_aa9bc0@@@@QEAAXXZ
// Adapted bodies: none.
#include "TypedLoader_b982e0.h"

// Loads the class by its name.
template <class Type>
void TypedLoader_b982e0<Type>::Load()
{
    void* const registry = g_typeRegistries3260f70->GetClassRegistry();
    LoadNamed(Type::Get()->Functionab16c0(), registry);
}

template void TypedLoader_b982e0<Class_b2f250>::Load();
template void TypedLoader_b982e0<Class_aa9bc0>::Load();
