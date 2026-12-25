// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13db510 Function13db510
// Adapted bodies: none
#include "FreeFunction_13db510.h"

// Reads timestamp fields, formats them into the string buffer, and reverses the resulting 16-bit code units in place.
void Function13db510(Obj_13db510* a_obj)
{
    Time_13db510* time = &a_obj->time1A0;
    ReadTime_13db510(a_obj, time);
    Format_13db510(&a_obj->str1B8, g_fmt_13db510, time->d10, time->d0C, time->d08, time->d04, time->d00);

    std::uint16_t* data = (a_obj->str1B8.base10 == a_obj->str1B8.ptr00) ? a_obj->str1B8.inline20 : a_obj->str1B8.ptr00;
    const std::uint64_t count = a_obj->str1B8.byteLen18 >> 1;
    const std::uint64_t half = count >> 1;
    for (std::uint64_t i = 0u; i < half; ++i) {
        const std::uint16_t rhs = data[count - 1u - i];
        const std::uint16_t lhs = data[i];
        data[i] = rhs;
        data[count - 1u - i] = lhs;
    }
}
