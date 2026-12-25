// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa49b30 Functiona49b30
// Adapted bodies: none.
#include "FreeFunction_a49b30.h"

// Read the record and restore its default resource even on failure.
bool Functiona49b30(Record_a49b30* record, Stream_a49b30* stream)
{
    float value;
    bool success;
    if (ReadBase_a49b30(record, stream)
        && ReadId_a49b30(stream, &record->id_a49b30)
        && stream->Read_a49b30(sizeof(value), &value) == 0) {
        record->value_a49b30 = value;
        if (stream->swap_a49b30) {
            unsigned long bits;
            memcpy(&bits, &record->value_a49b30, sizeof(bits));
// Restore native byte order.
            bits = _byteswap_ulong(bits);
            memcpy(&record->value_a49b30, &bits, sizeof(bits));
        }
        success = true;
    } else {
        success = false;
    }

    auto* next = g_defaults_a49b30->resource_a49b30;
    auto* old = record->resource_a49b30;
    if (next != old) {
        if (next)
// Retain the shared replacement.
            _InterlockedIncrement(&next->refs_a49b30);
        record->resource_a49b30 = next;
// Release the previous shared reference.
        if (old && _InterlockedExchangeAdd(&old->refs_a49b30, -1) == 1)
            delete old;
    }
    return success;
}
