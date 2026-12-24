// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Blockcfc5b0, length, references, data, Heapcfc5b0, HeapOpscfc5b0, unknown, reserveBlock, operations, Streamcfc5b0, StreamOpscfc5b0, first, read, heapcfc5b0, emptycfc5b0, Functioncfc5b0, output, stream: GUESS(low)
#pragma once

#include <cstdint>

struct Blockcfc5b0 {
    std::uint64_t length;
    long references;
    char data[1];
};

struct Heapcfc5b0;
struct HeapOpscfc5b0 {
    void* unknown[10];
    Blockcfc5b0* (*reserveBlock)(Heapcfc5b0*, std::uint64_t, unsigned);
};

struct Heapcfc5b0 {
    HeapOpscfc5b0* operations;
};

struct Streamcfc5b0;
struct StreamOpscfc5b0 {
    void* first;
    void (*read)(Streamcfc5b0*, char*, std::uint64_t);
};

struct Streamcfc5b0 {
    StreamOpscfc5b0* operations;
};

extern "C" Heapcfc5b0* heapcfc5b0;
extern "C" Blockcfc5b0 emptycfc5b0;

Blockcfc5b0** Functioncfc5b0(Blockcfc5b0** output, Streamcfc5b0* stream, std::uint64_t length);  // compared: 0xcfc5b0
