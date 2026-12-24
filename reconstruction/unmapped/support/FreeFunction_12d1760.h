// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12d1760, Block_12d1760, Range_12d1760, Record_12d1760, MoveBlock_12d1760, storage, first, last, tag, range, context, count, flags, left, right, owner, take_12d1760: GUESS(low)
#pragma once

struct Block_12d1760 {
    unsigned char storage[0x210];
};

struct Range_12d1760 {
    void* first;
    void* last;

    void take_12d1760(Range_12d1760& source)
    {
        first = source.first;
        last = source.last;
        source.first = nullptr;
        source.last = nullptr;
    }
};

struct Record_12d1760 {
    void* tag;
    Range_12d1760 range;
    void* context;
    unsigned count;
    unsigned flags;
    Block_12d1760 left;
    Block_12d1760 right;
    void* owner;
};

extern "C" void MoveBlock_12d1760(Block_12d1760*, Block_12d1760*);

Record_12d1760* Function12d1760(Record_12d1760* dest, Record_12d1760* src);
