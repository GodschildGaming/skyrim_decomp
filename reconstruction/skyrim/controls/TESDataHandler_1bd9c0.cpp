// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: adapted from the unit of its twin 0x2da3b0 (skyrim_shared/world/TESObjectCELL_2b9710); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1bd9c0 TESDataHandler_1bd9c0::Function1bd9c0
// CI hash: 0x1bd9c0 ?Function1bd9c0@TESDataHandler_1bd9c0@@QEBAPEBDXZ
// Adapted bodies: the compared body, from its twin 0x2da3b0 (skyrim_shared/world/TESObjectCELL_2b9710)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "TESDataHandler_1bd9c0.h"

// Returns the file name of the active plugin, or null when no plugin is active.
const char* TESDataHandler_1bd9c0::Function1bd9c0() const
{
    if (activeFile) {
        return reinterpret_cast<const char*>(activeFile->fileName);
    }
    return nullptr;
}
