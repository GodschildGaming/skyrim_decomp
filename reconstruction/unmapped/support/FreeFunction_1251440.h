// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1251440, Record_1251440, prefix, scale, values, Reader_1251440, Operations_1251440, reserved, read, unused, version, ops, ReadPrefix_1251440: GUESS(low)
#pragma once

struct Record_1251440 {
    unsigned char prefix[24];
    float scale;
    float values[5];
};

struct Reader_1251440;
struct Operations_1251440 {
    void* reserved;
    void (*read)(Reader_1251440*, float*);
    void* unused[17];
    unsigned (*version)(Reader_1251440*);
};

struct Reader_1251440 {
    Operations_1251440* ops;
};

extern "C" void ReadPrefix_1251440(Reader_1251440*, Record_1251440*);

void Function1251440(Record_1251440* record, Reader_1251440* reader);
