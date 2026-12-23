// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156c680 Function156c680
// Adapted bodies: none.

#include "FreeFunction_156c680.h"

// The string payload follows its allocation header.
static inline Header156c680* headerFor156c680(char* data)
{
    return reinterpret_cast<Header156c680*>(data) - 1;
}

// Detach shared storage before converting lowercase ASCII letters to uppercase.
void Function156c680(String156c680* string)
{
    char* original = string->data;
    if (!original)
        return;

    auto* header = headerFor156c680(original);
    if (static_cast<unsigned long long>(header->references) > 1) {
        original = string->data;
        string->data = duplicate156c680(original);
        if (original) {
            header = headerFor156c680(original);
// Drop the old shared reference atomically.
            _InterlockedDecrement64(&header->references);
            if (!headerFor156c680(original)->references)
                release156c680(header);
        }
    }

    for (unsigned i = 0; i < length156c680(string); ++i) {
        const char ch = string->data[i];
        if (ch >= 'a' && ch <= 'z')
            string->data[i] = ch - ('a' - 'A');
    }
}
