// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdc7180 Functiondc7180
// Adapted bodies: none.
#include "FreeFunction_dc7180.h"

// Apply the recognized property and forward other names to the fallback handler.
bool Functiondc7180(void* self, void* source, const char*** name, void* reader, void* extra)
{
    Context_dc7180* context = Lookup_dc7180(source);
    if (Compare_dc7180(**name, g_key_dc7180) == 0) {
        Value_dc7180* value;
        Read_dc7180(reader, &value, source, -1, false);
        Apply_dc7180(context->destination, value->data);
        Value_dc7180* released = value;
        if (--released->references == 0) {
            Destroy_dc7180(released);
        }
        return true;
    }
    return Forward_dc7180(self, source, name, reader, extra);
}
