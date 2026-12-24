// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0cc40, Objectd0cc40, Tabled0cc40, Contextd0cc40, Valued0cc40, unknown, references, primary, gap, fallback, table, kind, object, resolved0cc40, cleard0cc40, destroyd0cc40: GUESS(low)
#pragma once

struct Objectd0cc40 {
    unsigned char unknown[16];
    unsigned references;
};

struct Tabled0cc40 {
    unsigned char unknown[16];
    Objectd0cc40* primary;
    unsigned char gap[400];
    Objectd0cc40* fallback;
};

struct Contextd0cc40 {
    unsigned char unknown[240];
    Tabled0cc40* table;
};

struct Valued0cc40 {
    unsigned char kind;
    Objectd0cc40* object;
};

void resolved0cc40(Valued0cc40*, Objectd0cc40**, Contextd0cc40*, int, bool);
void cleard0cc40(Valued0cc40*);
void destroyd0cc40(Objectd0cc40*);

void Functiond0cc40(Valued0cc40* value, Contextd0cc40* context, unsigned selector);
