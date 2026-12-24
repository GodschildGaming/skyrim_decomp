// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function574a60, Payload_574a60, Context_574a60, Block_574a60, prefix, pending, block, count, gap, target, apply_574a60, update_574a60, context, payload, deferred: GUESS(low)
#pragma once

#include <memory>

struct Block_574a60 {
    unsigned char prefix[16];
    unsigned count;
};

struct Payload_574a60 {
    unsigned char prefix[0x18];
    unsigned pending;
    unsigned char gap[0x1c];
    Block_574a60 block;
};

struct Context_574a60 {
    unsigned char prefix[0xb0];
    Block_574a60 target;
};

void apply_574a60(Block_574a60*, Block_574a60*);
void update_574a60(Context_574a60*, bool);

void Function574a60(Context_574a60* context, std::shared_ptr<Payload_574a60> payload, bool* deferred);
