// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function296720, Record296720, kind, Entry296720, record, Registry296720, primary, special, prefix, eligible296720, insert296720, bucket296720, property296720: GUESS(low)
#pragma once

struct Record296720 {
    unsigned char prefix[0x1a];
    unsigned char kind;
};

struct Entry296720 {
    unsigned char prefix[0x40];
    Record296720* record;
};

struct Registry296720 {
    unsigned char prefix[0x40];
    unsigned char primary[0x140];
    unsigned char special[1];
};

extern "C" bool eligible296720(unsigned char);
extern "C" void insert296720(void*, Entry296720*);
extern "C" void* bucket296720(Registry296720*, unsigned);
extern "C" void* property296720(Entry296720*);

void Function296720(Registry296720* registry, Entry296720* entry);
