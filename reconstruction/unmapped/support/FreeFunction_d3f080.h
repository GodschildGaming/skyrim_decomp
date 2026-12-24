// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3f080, Record_d3f080, Link_d3f080, Object_d3f080, Attach_d3f080, prefix, countAndFlags, retain, object, payload, flags, owner, references, link: GUESS(low)
#pragma once

struct Object_d3f080 {
    unsigned char prefix[16];
    unsigned countAndFlags;

    void retain()
    {
        countAndFlags = (countAndFlags + 1) & 0x8FFFFFFFu;
    }
};

struct Link_d3f080 {
    Object_d3f080* object;
    void* payload;
    unsigned char flags;
};

struct Record_d3f080 {
    Object_d3f080* owner;
    unsigned* references;
    Link_d3f080 link;
};

extern "C" void Attach_d3f080(Link_d3f080*, void*, unsigned char);

Record_d3f080* Functiond3f080(Record_d3f080* dst, const Record_d3f080* src);
