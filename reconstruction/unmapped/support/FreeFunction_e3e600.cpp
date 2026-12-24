// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe3e600 Functione3e600
// Adapted bodies: none.
#include "FreeFunction_e3e600.h"

// Ensure a last line exists and finish it unless it ends in a line break.
void Functione3e600(Documente3e600* document)
{
    auto index = document->count - 1;
    auto line = index >= 0 && index < static_cast<int>(document->count)
        ? document->lines[index] : nullptr;
    if (!line)
        line = appende3e600(document, 0);
    if (!line)
        return;
    if (line->length) {
        auto last = line->length - 1;
        auto end = line->data && last < line->length ? line->data + last : nullptr;
// NOTE: Nonempty lines require valid character storage.
        auto ch = *end;
        if (ch == '\r' || ch == '\n')
            return;
    }
    finishe3e600(line, document->style, document->context);
}
