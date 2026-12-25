// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkPointerMapStorage_b08ae0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc58f70 hkPackfileWriter::SetContents
// CI hash: 0xc58f70 ?SetContents@hkPackfileWriter@@UEAAXPEBXPEBVhkClass@@PEBVhkVtableClassRegistry@@PEAX@Z
// Adapted bodies: none.
#include "hkPackfileWriter_c58f70.h"

// An object with virtual functions is written with the class that it really has.
void hkPackfileWriter::SetContents(const void* a_object, const hkClass* a_class, const hkVtableClassRegistry* a_registry, void* a_listener)
{
    const hkVtableClassRegistry* registry = a_registry ? a_registry : g_builtinTypeRegistry->GetVtableClassRegistry();
    if (a_class->HasVtable()) {
        a_class = registry->GetClassFromVirtualInstance(a_object);
    }
    AddObject(a_object, a_class, a_registry, a_listener, g_defaultObjectListener);
    contentsIndex = static_cast<std::int32_t>(objectIndex.GetWithDefault(reinterpret_cast<std::uint64_t>(a_object), ~0ULL));
    contentsClassIndex = static_cast<std::int32_t>(objectIndex.GetWithDefault(reinterpret_cast<std::uint64_t>(a_class), ~0ULL));
}
