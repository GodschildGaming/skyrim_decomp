// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13d3d60, Block_13d3d60, prefix, payload, List_13d3d60, data, sentinel, reserved, count, local, begin_13d3d60, end_13d3d60, visit_13d3d60: GUESS(low)
#pragma once

struct Block_13d3d60 {
    unsigned char prefix[128];
    unsigned char payload[8128];
};

struct List_13d3d60 {
    Block_13d3d60* data;
    Block_13d3d60* sentinel;
    unsigned long long reserved;
    unsigned long long count;
    Block_13d3d60 local[];

    Block_13d3d60* begin_13d3d60()
    {
        if (data != sentinel) {
            return data;
        }
        return local;
    }

    Block_13d3d60* end_13d3d60()
    {
        if (data != sentinel) {
            return data + count;
        }
        return local + count;
    }
};

void visit_13d3d60(void*, Block_13d3d60*, unsigned char*);

void Function13d3d60(void* context, List_13d3d60* list);
