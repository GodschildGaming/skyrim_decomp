// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x604300 Function604300
// Adapted bodies: none
#include "FreeFunction_604300.h"

#include <cstring>

// Searches the 74-entry prefix table for a match against input and returns the mapped string or nullptr.
const char* Function604300(const char* input)
{
    // NOTE: original function calls g_compareN_604300 and std::strlen(entry.keyStr) when keyLen == 0xFFFF without null checks.
    for (std::uint32_t i = 0; i < 0x4A; ++i) {
        const TableEntry_604300& entry = g_entries_604300[i];
        std::int32_t len = (entry.keyLen == 0xFFFFu)
            ? static_cast<std::int32_t>(std::strlen(entry.keyStr))
            : static_cast<std::int32_t>(entry.keyLen);
        if (len > 0) {
            const char* lhs = (entry.keyStr != nullptr) ? entry.keyStr : g_emptyString_604300;
            if (g_compareN_604300(input, lhs, static_cast<std::size_t>(len)) == 0) {
                const char* mapped = g_entries_604300[static_cast<std::int32_t>(i)].resultStr;
                return (mapped != nullptr) ? mapped : g_emptyString_604300;
            }
        }
    }

    return nullptr;
}
