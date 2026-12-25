// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the reference holder is the one of the merged header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x662830 ReleaseReferences662830
// CI hash: 0x662830 ?ReleaseReferences662830@@YAXAEBQEAVHandleReference@@II@Z
// Adapted bodies: none.
#include "FreeFunction_662830.h"

// Releases a run of game references of an array and leaves the array's count alone.
void ReleaseReferences662830(HandleReference* const& a_references, std::uint32_t a_first, std::uint32_t a_count)
{
    HandleReference* const references = a_references;
    HandleReference*       reference = references + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        reference->~HandleReference();
        ++reference;
    }
}
