// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b1f10 Function12b1f10
// Adapted bodies: none.
#include "FreeFunction_12b1f10.h"

// Route item details and the status description according to the status code.
void Function12b1f10(void* context, void* destination, void* item, void* extra, void* data)
{
    unsigned status = Status_12b1f10(item);
    void* detail = Detail_12b1f10(item);
    const char* description = Describe_12b1f10(status);
    if (status == 0)
        Success_12b1f10(g_format_12b1f10, context, destination, description, detail, extra, data);
    else
        Failure_12b1f10(g_format_12b1f10, context, destination, description, detail, extra, data);
}
