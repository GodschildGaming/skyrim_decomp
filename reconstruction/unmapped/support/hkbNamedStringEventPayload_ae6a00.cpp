// Source exposure: mixed (the pinned image listing and its run-time type information; the included headers bshavok/hkbNamedEventPayload_add460.h and bshavok/hkbNode.h, which draw on CommonLibSSE-NG declarations and CrashLogger PDB layouts, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xae6a00 hkbNamedStringEventPayload_ae6a00::GetVtable
// CI hash: 0xae6a00 ?GetVtable@hkbNamedStringEventPayload_ae6a00@@SAPEBXXZ
// Adapted bodies: none.
#include "hkbNamedStringEventPayload_ae6a00.h"

// Returns the table pointer of an object built in a local buffer; the object is not destroyed.
const void* hkbNamedStringEventPayload_ae6a00::GetVtable()
{
    std::uint8_t buffer[sizeof(hkbNamedStringEventPayload_ae6a00)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbNamedStringEventPayload_ae6a00(flag));
}
