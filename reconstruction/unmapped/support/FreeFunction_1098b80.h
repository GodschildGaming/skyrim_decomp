// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1098b80, Value_1098b80, unknown, value, Record_1098b80, field, Link_1098b80, record, Entry_1098b80, link, Owner_1098b80, source, Resolve_1098b80, GetLink_1098b80: GUESS(low)
#pragma once

struct Value_1098b80 {
    char unknown[44];
    unsigned value;
};

struct Record_1098b80 {
    char unknown[32];
    Value_1098b80 field;
};

struct Link_1098b80 {
    char unknown[16];
    Record_1098b80* record;
};

struct Entry_1098b80 {
    char unknown[24];
    Link_1098b80* link;
};

struct Owner_1098b80 {
    char unknown[832];
    void* source;
};

extern "C" Entry_1098b80* Resolve_1098b80(void*);

extern "C" unsigned* Function1098b80(Owner_1098b80* owner, unsigned* output);  // compared: 0x1098b80
