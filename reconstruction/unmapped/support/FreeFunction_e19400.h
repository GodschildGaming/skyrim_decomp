// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione19400, Valuee19400, tag, object, retaine19400, releasee19400, dispatche19400, Contexte19400, prefix, channel, releaseObjecte19400, assigne19400: GUESS(low)
#pragma once

#include <cstdint>

extern "C" void retaine19400(void*);
extern "C" void releasee19400(void*);

struct Valuee19400 {
    unsigned tag;
    void* object;

    void assigne19400(const Valuee19400& source) {
        if (source.tag == 0 && source.object) {
            retaine19400(source.object);
            releaseObjecte19400();
        }
        tag = source.tag;
        object = source.object;
    }

    void releaseObjecte19400() {
        if (tag == 0 && object)
            releasee19400(object);
    }
};

struct Contexte19400 {
    unsigned char prefix[0x40];
    unsigned char channel;
};

extern "C" void dispatche19400(void*, void*, Valuee19400*);

void Functione19400(Contexte19400* context, void* key, const Valuee19400* source);
