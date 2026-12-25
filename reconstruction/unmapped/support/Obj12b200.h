// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12b200, Compare12b200, Implement12b200, Function12b200, a_first, a_last, a_count, a_compare: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

using Compare12b200 = bool (*)(void*, void*);

void Implement12b200(void** a_first, void** a_last, std::int64_t a_count, Compare12b200 a_compare);  // external: 0x12b260

class Obj12b200
{
public:
    static void Function12b200(void** a_first, void** a_last, Compare12b200 a_compare);
};
