// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x720f10 Function720f10
// Adapted bodies: none
#include "FreeFunction_720f10.h"

// Walks holder08->head188 and returns true if any node matches a_flag, a_key0, and a_key1.
bool Function720f10(const Obj720f10* a_self, std::uint64_t a_key0, std::uint64_t a_key1, std::uint8_t a_flag)
{
    bool found = false;
    if (a_self->holder08 != nullptr) {
        for (const Node720f10* node = a_self->holder08->head188; node != nullptr && !found; node = node->next00) {
            found = (node->flag40 == a_flag && node->key08 == a_key0 && a_key1 == node->key10);
        }
    }
    return found;
}
