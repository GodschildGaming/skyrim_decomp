// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14a2080, Value_14a2080, kind, payload, Copy_14a2080, Assign_14a2080, Release_14a2080: GUESS(low)
#pragma once

struct Value_14a2080 {
    int kind;
    unsigned payload;
};

extern void Copy_14a2080(unsigned*, const unsigned*);
extern void Assign_14a2080(unsigned*, const unsigned*);
extern void Release_14a2080(unsigned*);

Value_14a2080* Function14a2080(Value_14a2080* dest, const Value_14a2080* source);
