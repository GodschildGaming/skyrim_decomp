// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9320f0, Record9320f0, links, fields, TransferLink9320f0, TransferField9320f0: GUESS(low)
#pragma once

#include <cstdint>

struct Record9320f0 {
    void* links[2];
    unsigned fields[4];
};

extern "C" void TransferLink9320f0(void*, void**);
extern "C" void TransferField9320f0(void*, unsigned*, unsigned, unsigned);

void Function9320f0(Record9320f0* record, void* stream);
