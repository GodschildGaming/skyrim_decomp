// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x89c090 Function89c090
// Adapted bodies: none
#include "FreeFunction_89c090.h"

// Iterates occupied entries of a hash table and inserts each key-value pair into the destination map.
void Function89c090(const Table89c090* a_src, DestWrapper89c090* a_dst)
{
    Table89c090::Iterator it = a_src->Begin();
    Table89c090::Iterator end = a_src->End();
    while (it != end) {
        std::uint32_t inserted;
        a_dst->target->map.Insert(&it.cur->key, &it.cur->value, &inserted);
        ++it;
    }
}
