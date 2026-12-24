// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x872390 Function872390
// CI hash: 0x872390 ?Function872390@@YAXPEBURecord872390@@PEAUBuffer872390@@@Z
// Adapted bodies: none.
#include "FreeFunction_872390.h"

// Save the record and include its extra data when the high flag is set.
void Function872390(const Record872390* record, Buffer872390* buffer)
{
    SaveIdentity872390(buffer, record->descriptor->identity, 0);
    SaveField872390(buffer, &record->value, 4, 4, 0);
    SaveField872390(buffer, &record->flags, 4, 4, 0);
    if (static_cast<unsigned char>(record->flags >> 31))
        SaveExtra872390(buffer, record->extra);
}
