// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Color1608050, red, green, blue, alpha, Surface1608050, Methods1608050, unknown, setColor, other, refresh, methods, View1608050, enabled, reserved, source, unknown70, surface, Update1608050, Prepare1608050, Function1608050, view, opacity: GUESS(low)
#pragma once

struct Color1608050 {
    unsigned char red, green, blue, alpha;
};

struct Surface1608050;
struct Methods1608050 {
    void* unknown[9];
    void (*setColor)(Surface1608050*, const Color1608050*, unsigned, long long);
    void* other[24];
    void (*refresh)(Surface1608050*);
};

struct Surface1608050 {
    Methods1608050* methods;
};

struct View1608050 {
    void* unknown;
    bool enabled;
    char reserved[95];
    unsigned long long source;
    char unknown70[104];
    Surface1608050* surface;
};

extern void Update1608050(View1608050*, float);
extern void Prepare1608050(View1608050*);

void Function1608050(View1608050* view, float opacity);
