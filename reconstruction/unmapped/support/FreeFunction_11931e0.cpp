// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11931e0 Function11931e0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "FreeFunction_11931e0.h"

// Opens a handle, queries its metadata into a zeroed buffer, and populates stream defaults.
void Function11931e0(Stream_11931e0* stream, void* arg)
{
    Handle_11931e0* handle = OpenHandle_11931e0(&stream->field38, arg, 0x1000U, 0x1000U, 0x2000ULL);
    stream->handle = handle;

    QueryResult_11931e0 info{};
    handle->provider->Query(&info);

    stream->field10 = info.field18;
    stream->field18 = info.field20;
    stream->field20 = info.field00;
    stream->field28 = info.field08;

    if (info.field00 == 0ULL) {
        stream->field20 = 1ULL;
    }
    if (info.field08 == 0ULL) {
        stream->field28 = 0x8000000000000000ULL;
    }
}
