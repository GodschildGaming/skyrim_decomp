// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function449e30, Record_449e30, unknown, handle, payload, copyHandle_449e30: GUESS(low)
#pragma once

#include <cstring>

struct Record_449e30 {
    unsigned char unknown[16];
    void* handle;
    unsigned char payload[56];
};

void copyHandle_449e30(void**, void* const*);

void Function449e30(Record_449e30* dest, const Record_449e30* source);
