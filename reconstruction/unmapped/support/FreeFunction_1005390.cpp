// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1005390 Function1005390

#include "FreeFunction_1005390.h"

#include <cstring>

// Allocates a combined buffer for an optional prefix and suffix string and concatenates them.
// NOTE: When prefix10 is null, the allocated buffer is passed directly to strcat_s without
// initializing its first byte, and the allocated pointer is not retained after strcat_s,
// preserving the original binary behavior.
void Function1005390(const PrefixHolder1005390* a_holder, const char* a_suffix)
{
    const char* const prefix = a_holder->prefix10;
    const std::size_t prefixLen = (prefix != nullptr) ? std::strlen(prefix) : 0;
    const std::size_t totalSize = prefixLen + 1 + std::strlen(a_suffix);

    if (g_memMgrState1005390 != 2u) {
        g_memMgr1005390.EnsureInit(&g_memMgrState1005390);
    }

    char* const buffer = static_cast<char*>(g_memMgr1005390.Allocate(totalSize, 0u, false));
    if (prefix != nullptr) {
        strcpy_s(buffer, totalSize, prefix);
    }

    strcat_s(buffer, totalSize, a_suffix);
}
