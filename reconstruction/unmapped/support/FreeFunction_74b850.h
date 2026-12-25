// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function74b850, Value74b850, storage, Service74b850, left74b850, right74b850, evaluate74b850, g_service74b850: GUESS(low)
#pragma once

#include <cfloat>

struct Value74b850 {
    unsigned long long storage[6];
    ~Value74b850();
};

struct Service74b850 {
    Value74b850 left74b850(void*);
    Value74b850 right74b850(void*);
    float evaluate74b850(const Value74b850&, const Value74b850&, float, void*, unsigned);
};

extern Service74b850* g_service74b850;

float Function74b850(void* first, void* second);
