// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1dfe60, Record_1dfe60, kind, key, detail, empty_1dfe60, differs_1dfe60: GUESS(low)
#pragma once

struct Record_1dfe60 {
    unsigned kind;
    void* key;
    void* detail;
};

extern "C" bool empty_1dfe60(void*);
extern "C" bool differs_1dfe60(void*, void*);

bool Function1dfe60(const Record_1dfe60* left, const Record_1dfe60* right);
