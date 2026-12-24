// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfcc60, Buffercfcc60, length, references, data, Allocatorcfcc60, Methodscfcc60, reserved, reservecfcc60, methods, Readercfcc60, Inputcfcc60, read, Stringcfcc60, tagged, allocator, emptycfcc60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Buffercfcc60 {
    std::size_t length;
    long references;
// NOTE: Allocation includes room for the payload and its terminator.
    char data[1];
};
struct Allocatorcfcc60 {
    struct Methodscfcc60 {
        void* reserved[10];
        Buffercfcc60* (*reservecfcc60)(Allocatorcfcc60*, std::size_t, void*);
    }* methods;
};
struct Readercfcc60 {
    struct Inputcfcc60 {
        void* reserved;
        void (*read)(Readercfcc60*, char*, std::size_t);
    }* methods;
};
struct Stringcfcc60 {
    std::uintptr_t tagged;
    Allocatorcfcc60* allocator;
};
extern Buffercfcc60 emptycfcc60;

Stringcfcc60* Functioncfcc60(Stringcfcc60* result, Allocatorcfcc60* allocator, Readercfcc60* input, std::size_t length);  // compared: 0xcfcc60
