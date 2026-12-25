// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x149c050 Function149c050
// Adapted bodies: none
#include "FreeFunction_149c050.h"

// Validates each item on self until one fails, logging a formatted diagnostic on failure, and returns overall validity.
bool Function149c050(Owner_149c050* self, void* context, Validator_149c050* validator, Logger_149c050* logger)
{
    // NOTE: original function dereferences self, validator, and logger (on failure) without null checks.
    bool ok = true;
    std::uint32_t i = 0;
    do {
        if (i >= self->itemCount) {
            break;
        }
        ok = ok && ValidateItem_1490c60(&self->items[i], context, validator);
        if (!ok) {
            char buffer[0x400];
            const char* label = validator->Vfunc11(self);
            Format_118990(buffer, sizeof(buffer), g_fmt_149c050, i, label);
            logger->Vfunc03(buffer, 2);
        }
        ++i;
    } while (ok);

    return ok;
}
