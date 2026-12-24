// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1552150, Object1552150, primary, unknown, secondary, tertiary, object, primaryTable1552150, secondaryTable1552150, tertiaryTable1552150, active1552150, finish1552150: GUESS(low)
#pragma once

struct Object1552150 {
    const void* primary;
    void* unknown;
    const void* secondary;
    const void* tertiary;
};

extern "C" {
extern const void* primaryTable1552150[];
extern const void* secondaryTable1552150[];
extern const void* tertiaryTable1552150[];
extern Object1552150* active1552150;
void finish1552150(Object1552150* object);
}

void Function1552150(Object1552150* object);
