// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Block_12ca780, storage, other, Request_12ca780, owner, context, flags, index, first, second, tail, Output_12ca780, unknown, result, Resolve_12ca780, Submit_12ca780, value, Function12ca780, output, request: GUESS(low)
#pragma once

struct Block_12ca780 {
    char storage[0x210];
    Block_12ca780(const Block_12ca780& other);
};

struct Request_12ca780 {
    void* owner;
    alignas(16) void* context;
    unsigned flags;
    unsigned index;
    Block_12ca780 first;
    Block_12ca780 second;
    void* tail;
};

struct Output_12ca780 {
    void* unknown;
    unsigned* result;
};

unsigned Resolve_12ca780(void* context);
void Submit_12ca780(void* owner, void* context, unsigned value, unsigned* flags);

void Function12ca780(Output_12ca780* output, const Request_12ca780& request);
