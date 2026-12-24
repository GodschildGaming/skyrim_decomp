// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb9510 Functiondb9510
// Adapted bodies: none.
#include "FreeFunction_db9510.h"

// Hold a reference while assigning an eligible object, or reset the result on failure.
void Functiondb9510(Requestdb9510* request)
{
    if (request->item && request->item->typedb9510() == 36 && !request->item->blockeddb9510()) {
        auto object = static_cast<Objectdb9510*>(request->item);
        if (object)
            object->references = (object->references + 1) & 0x8fffffff;
        assigndb9510(request->result, object);
        if (object && (object->references & 0x3ffffff)) {
            --object->references;
            releasedb9510(object);
        }
    } else {
        auto result = request->result;
        resetdb9510(result);
        result->failed = true;
    }
}
