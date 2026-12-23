// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2a10c0 Function2a10c0
// Adapted bodies: none.
#include "FreeFunction_2a10c0.h"

// Read three values and retain the resolved form only for supported kinds and flags.
void Function2a10c0(Record2a10c0* record, Stream2a10c0* stream)
{
    ReadBlock2a10c0(stream, record->values, sizeof(record->values), sizeof(unsigned));
    unsigned id = 0;
    ReadId2a10c0(stream, &id);
    auto* form = Lookup2a10c0(id);
    record->form = form;
    if (form) {
        switch (form->kind) {
        case 60:
            if (form->flags & 1)
                return;
            break;
        case 71:
            return;
        }
        record->form = nullptr;
    }
}
