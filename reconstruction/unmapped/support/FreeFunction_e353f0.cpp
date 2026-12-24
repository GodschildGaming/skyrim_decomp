// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe353f0 Functione353f0
// Adapted bodies: none.
#include <intrin.h>
#include "FreeFunction_e353f0.h"

// Submit a temporary string and release its last reference if necessary.
void* Functione353f0(void* owner, unsigned key, const char* data, unsigned long long length)
{
    if (length == ~0ull)
        length = Lengthe353f0(data);
    Texte353f0 text;
    Inite353f0(&text);
    Assigne353f0(&text, data, length);
    auto result = Submite353f0(owner, key, &text);
    auto block = reinterpret_cast<Blocke353f0*>(text.tagged & ~3ull);
// Drop the temporary reference atomically.
    if (_InterlockedExchangeAdd(&block->references, -1) == 1)
        managere353f0->actions->release(managere353f0, block);
    return result;
}
