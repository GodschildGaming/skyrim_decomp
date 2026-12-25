// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1218cf0 Function1218cf0
// Adapted bodies: none.
#include "FreeFunction_1218cf0.h"

// Write the tag, ten points and final vector in order.
void Function1218cf0(const Record1218cf0* record, Writer1218cf0* writer)
{
    writer->WriteInt1218cf0(record->tag);
    for (unsigned long long i = 0; i < 10; ++i) {
        const auto& point = record->points[i];
        writer->WriteFloat1218cf0(point.x);
        writer->WriteFloat1218cf0(point.y);
        writer->WriteFloat1218cf0(point.z);
    }
    writer->WriteFloat1218cf0(record->end.x);
    writer->WriteFloat1218cf0(record->end.y);
    writer->WriteFloat1218cf0(record->end.z);
}
