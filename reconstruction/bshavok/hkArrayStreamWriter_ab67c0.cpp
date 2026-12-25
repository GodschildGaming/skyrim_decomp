// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab67c0 hkArrayStreamWriter::Write
// CI hash: 0xab67c0 ?Write@hkArrayStreamWriter@@UEAAHPEBXH@Z
// Adapted bodies: none.
#include "hkArrayStreamWriter_ab67c0.h"

// Writes at the current position; the array grows and keeps a zero after its end.
std::int32_t hkArrayStreamWriter::Write(const void* a_data, std::int32_t a_numBytes)
{
    const std::int32_t size = array->_size;
    const std::int32_t room = size - offset;
    if (a_numBytes > room) {
        const std::int32_t newSize = size - room + a_numBytes;
        GrowArray(*array, newSize + 1);
        array->_size = newSize;
        array->_data[newSize] = 0;
    } else if ((array->_capacityAndFlags & 0x3FFFFFFF) > size) {
        array->_data[size] = 0;
    }
    MemCpy(array->_data + offset, a_data, a_numBytes);
    offset += a_numBytes;
    return a_numBytes;
}
