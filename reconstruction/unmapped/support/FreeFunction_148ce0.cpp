// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Obj49eca0.cpp (0x49eca0) to the pinned image listing of this function.
// SPDX-License-Identifier: CC0-1.0
// 0x148ce0 Function148ce0
// CI hash: 0x148ce0 ?Function148ce0@@YAXPEAURecord148ce0@@@Z
// Adapted bodies: the compared body, from its twin 0x49eca0 (reconstruction/unmapped/support/Obj49eca0.cpp).
#include "FreeFunction_148ce0.h"

#include <intrin.h>

// Reverses the byte order of the record's three fields.
void Function148ce0(Record148ce0* a_record)
{
    a_record->unk00 = _byteswap_ulong(a_record->unk00);  // byte order conversion
    a_record->unk04 = _byteswap_ulong(a_record->unk04);  // byte order conversion
    a_record->unk08 = _byteswap_ulong(a_record->unk08);  // byte order conversion
}
