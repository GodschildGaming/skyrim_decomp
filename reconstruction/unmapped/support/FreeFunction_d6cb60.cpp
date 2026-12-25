// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6cb60 Functiond6cb60
// Adapted bodies: none
#include "FreeFunction_d6cb60.h"

// Returns ParseInt15a98be(text) if every character is an ASCII digit, otherwise -1.
std::int32_t Functiond6cb60(const ObjD6cb60* a_obj)
{
    const char* start = a_obj->holder00->text00;
    const char* p = start;
    while (*p != '\0' && *p >= '0' && *p <= '9') {
        ++p;
    }
    if (*p != '\0') {
        return -1;
    }
    return ParseInt15a98be(start);
}
