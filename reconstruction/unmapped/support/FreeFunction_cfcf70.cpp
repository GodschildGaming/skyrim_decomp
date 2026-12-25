// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfcf70 Functioncfcf70
// CI hash: 0xcfcf70 ?Functioncfcf70@@YAPEA_KPEA_KPEAUReadercfcf70@@_K@Z
// Adapted bodies: none.
#include "FreeFunction_cfcf70.h"

// Read into a tagged, terminated buffer or share the empty buffer for zero length.
unsigned long long* Functioncfcf70(unsigned long long* output, Readercfcf70* reader, unsigned long long length)
{
    auto* allocator = g_Factorycfcf70->Selectcfcf70(output);
    Buffercfcf70* buffer;
    if (!length) {
// Acquire another shared empty buffer reference.
        _InterlockedExchangeAdd(&g_Emptycfcf70.references, 1);
        buffer = &g_Emptycfcf70;
    } else {
        buffer = allocator->Allocatecfcf70(length + sizeof(Buffercfcf70), 0);
// NOTE: The allocation includes trailing storage for the requested bytes.
        buffer->bytes[length] = 0;
        buffer->references = 1;
        buffer->length = length;
    }
    *output = reinterpret_cast<unsigned long long>(buffer) | 1;
    auto* stored = reinterpret_cast<Buffercfcf70*>(*output & ~3ull);
    reader->Readcfcf70(stored->bytes, length);
    return output;
}
