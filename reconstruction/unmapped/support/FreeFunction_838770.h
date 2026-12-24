// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function838770, Filter838770, threshold838770, includePair838770, found838770, Source838770, methods838770, unknown838770, count838770, Event838770, prefix838770, source838770, kind838770, Details838770, data838770, parameter838770, Methods838770, slots838770, category838770, inspect838770, measure838770: GUESS(low)
#pragma once

struct Filter838770 {
    float threshold838770;
    bool includePair838770;
    bool found838770;
};

struct Source838770;
struct Methods838770 {
    void* slots838770[87];
    int (*category838770)(Source838770*);
};

struct Source838770 {
    const Methods838770* methods838770;
    char unknown838770[104];
    int count838770;
};

struct Event838770 {
    char prefix838770[40];
    Source838770* source838770;
    unsigned kind838770;
};

struct Details838770 {
    char data838770[200];
    void* parameter838770;
};

extern "C" Details838770* inspect838770(Source838770*);
extern "C" float measure838770(void*, float);

bool Function838770(Filter838770* filter, const Event838770* event);  // compared: 0x838770
