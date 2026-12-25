// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x182950 Function182950
// Adapted bodies: none.
#include "FreeFunction_182950.h"

// Update the position only when the source supplies both vectors.
void Function182950(Destination_182950* destination, void* source, void* key)
{
    if (!source)
        return;

    Vector_182950 position{0.0f, 0.0f, 0.0f};
    Vector_182950 direction{0.0f, 0.0f, 0.0f};
    if (IsReady_182950(source) && QueryVectors_182950(source, key, &position, &direction)) {
        destination->position.x = position.x;
        destination->position.y = position.y;
        destination->position.z = position.z;
    }
}
