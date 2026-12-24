// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionea9c90, Record_ea9c90, prefix, label, first, second, third, fourth, fifth, sixth, Read16_ea9c90, Read32_ea9c90: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

struct Record_ea9c90 {
    unsigned char prefix[0x1b4];
    unsigned char label[32];
    uint16_t first, second;
    uint32_t third;
    uint16_t fourth, fifth;
    uint32_t sixth;
};

uint16_t Read16_ea9c90(const unsigned char* data);
uint32_t Read32_ea9c90(const unsigned char* data);

void Functionea9c90(Record_ea9c90* record, const unsigned char* data);
