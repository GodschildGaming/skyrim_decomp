// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12cac10, Block_12cac10, Payload_12cac10, Request_12cac10, Receiver_12cac10, storage, first, second, left, right, tail, context, reserved, key, payload, result, Copy_12cac10, Lookup_12cac10, Dispatch_12cac10: GUESS(low)
#pragma once

struct Block_12cac10 {
    char storage[0x210];
};

struct Payload_12cac10 {
    unsigned first;
    unsigned second;
    Block_12cac10 left;
    Block_12cac10 right;
    void* tail;
};

struct Request_12cac10 {
    void* context;
    void* reserved;
    void* key;
    Payload_12cac10 payload;
};

struct Receiver_12cac10 {
    void* reserved;
    unsigned* result;
};

void Copy_12cac10(Block_12cac10*, const Block_12cac10*);
unsigned Lookup_12cac10(void*);
void Dispatch_12cac10(void*, void*, unsigned, Payload_12cac10*);

void Function12cac10(Receiver_12cac10* receiver, const Request_12cac10* request);
