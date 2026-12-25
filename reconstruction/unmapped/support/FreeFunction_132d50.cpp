// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x132d50 Function132d50
// Adapted bodies: none
#include "FreeFunction_132d50.h"

#include <cstring>

// Compares the C-string stored at offset 0x0C of the untagged pointer against a_text.
bool Function132d50(const StrHolder132d50* a_holder, const char* a_text)
{
    const char* base = reinterpret_cast<const char*>(a_holder->tagged00 & ~std::uintptr_t{ 3u });
    return std::strcmp(base + 0x0C, a_text) == 0;
}
