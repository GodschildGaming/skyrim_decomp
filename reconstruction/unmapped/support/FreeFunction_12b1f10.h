// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// g_format_12b1f10, Status_12b1f10, Detail_12b1f10, Describe_12b1f10, Success_12b1f10, Failure_12b1f10, Function12b1f10: GUESS(low)
#pragma once

#include <cstdint>

extern "C" {
    extern const char g_format_12b1f10[];
    unsigned Status_12b1f10(void*);
    void* Detail_12b1f10(void*);
    const char* Describe_12b1f10(unsigned);
    void Success_12b1f10(const char*, void*, void*, const char*, void*, void*, void*);
    void Failure_12b1f10(const char*, void*, void*, const char*, void*, void*, void*);
}

void Function12b1f10(void* context, void* destination, void* item, void* extra, void* data);
