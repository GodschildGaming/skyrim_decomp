// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1281140, Block_1281140, Range_1281140, Record_1281140, MoveBlock_1281140, storage, first, last, tag, range, context, count, flags, left, right, owner, take_1281140: GUESS(low)
#pragma once

struct Block_1281140 {
    unsigned char storage[0x210];
};

struct Range_1281140 {
    void* first;
    void* last;

    void take_1281140(Range_1281140& source)
    {
        first = source.first;
        last = source.last;
        source.first = nullptr;
        source.last = nullptr;
    }
};

struct Record_1281140 {
    void* tag;
    Range_1281140 range;
    void* context;
    unsigned count;
    unsigned flags;
    Block_1281140 left;
    Block_1281140 right;
    void* owner;
};

extern "C" void MoveBlock_1281140(Block_1281140*, Block_1281140*);

Record_1281140* Function1281140(Record_1281140* dest, Record_1281140* src);
