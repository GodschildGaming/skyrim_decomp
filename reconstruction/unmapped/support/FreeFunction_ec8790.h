// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec8790, Record_ec8790, low, high, tag, forward_ec8790, context, source, output, first, second, value: GUESS(low)
#pragma once

#include <cstdint>

struct Record_ec8790 {
    unsigned low;
    unsigned high;
    unsigned tag;
};

extern "C" void forward_ec8790(void*, const Record_ec8790*, void*, void*);

void Functionec8790(void* context, const Record_ec8790* source, Record_ec8790* output, void* first, void* second);
