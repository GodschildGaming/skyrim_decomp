// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1162a00 Function1162a00
// Adapted bodies: none.
#include "FreeFunction_1162a00.h"

// Run the operation with a temporary buffer and restore the previous context.
int Function1162a00(void* context)
{
    Buffer1162a00 buffer;
    init1162a00(&buffer);
    auto service = service1162a00();
    (*service)->open(service, &buffer, g_name1162a00, 3);
    select1162a00(&buffer);
    process1162a00(context);
    restore1162a00();
    service = service1162a00();
    (*service)->close(service, &buffer, 3);
    clear1162a00(&buffer);
    return 0;
}
