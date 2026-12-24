// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13ff370 Function13ff370
// CI hash: 0x13ff370 ?Function13ff370@@YAXPEAXPEAURecord_13ff370@@00@Z
// Adapted bodies: none.
#include "FreeFunction_13ff370.h"

// Read both fields when the trailing record passes its check.
void Function13ff370(void* owner, Record_13ff370* record, void* input, void* options)
{
    Context_13ff370 check{g_tag_13ff370, owner, input, options};
    Context_13ff370 context{g_tag_13ff370, owner, input, options};
    if (Read_13ff370(&check, g_tail_13ff370, ReadTail_13ff370, record->tail, false)) {
        Field_13ff370(&context, g_first_13ff370, ReadItem_13ff370, record->first, true, false);
        Field_13ff370(&context, g_second_13ff370, ReadItem_13ff370, record->second, true, false);
    }
}
