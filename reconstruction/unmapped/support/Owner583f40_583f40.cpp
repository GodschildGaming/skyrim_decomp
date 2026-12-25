// Source exposure: mixed (the pinned image listing; the included header unmapped/support/FreeFunction_583ef0.h, written from the listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x583f40 Owner583f40::FindByName
// Adapted bodies: none.
// CI hash: 0x583f40 ?FindByName@Owner583f40@@QEBAPEAUStringHolder_583ef0@@PEBD@Z
#include "Owner583f40_583f40.h"

#include <cstring>

// Walks the list in order and returns the first holder whose text equals the name case-insensitively,
// an absent text counting as empty; with a null name it returns the first holder whose text is null.
// Returns null when the list ends without a hit.
StringHolder_583ef0* Owner583f40::FindByName(const char* name) const
{
    for (StringHolder_583ef0** it = itemsBegin; it != itemsEnd; ++it) {
        StringHolder_583ef0* holder = *it;
        const char* raw = holder->text;
        const char* text = "";
        if (raw != nullptr) {
            text = raw;
        }
        if (name != nullptr) {
            if (_stricmp(text, name) == 0) {
                return holder;
            }
        } else if (raw == nullptr) {
            return holder;
        }
    }
    return nullptr;
}
