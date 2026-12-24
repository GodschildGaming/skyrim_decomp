// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xea9c90 Functionea9c90
// Adapted bodies: none.
#include "FreeFunction_ea9c90.h"

// Copy the label and decode two groups of three numeric fields.
void Functionea9c90(Record_ea9c90* record, const unsigned char* data)
{
    std::memcpy(record->label, data + 1, 16);
    std::memcpy(record->label + 16, data + 17, 16);

    record->first = Read16_ea9c90(data + 33);
    record->second = Read16_ea9c90(data + 35);
    record->third = Read32_ea9c90(data + 37);
    record->fourth = Read16_ea9c90(data + 41);
    record->fifth = Read16_ea9c90(data + 43);
    record->sixth = Read32_ea9c90(data + 45);
}
