// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin 0x4a16a0 (leaves/TableQueries), whose header type is used.
// SPDX-License-Identifier: CC0-1.0
// 0x4a16e0 Function4a16e0
// CI hash: 0x4a16e0 ?Function4a16e0@@YAXPEAUHeader@QueryData@@@Z
// Adapted bodies: the compared body, from its twin 0x4a16a0 (leaves/TableQueries)
#include "FreeFunction_4a16e0.h"

// Reverses the byte order of the three 16-bit and the two 32-bit fields.
void Function4a16e0(QueryData::Header* a_header)
{
    a_header->first = _byteswap_ushort(a_header->first);  // to the other byte order
    a_header->second = _byteswap_ushort(a_header->second);  // to the other byte order
    a_header->third = _byteswap_ushort(a_header->third);  // to the other byte order
    a_header->length = _byteswap_ulong(a_header->length);  // to the other byte order
    a_header->offset = _byteswap_ulong(a_header->offset);  // to the other byte order
}
