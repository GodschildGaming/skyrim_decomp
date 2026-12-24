// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156b810, Header_156b810, capacity_156b810, references_156b810, length_156b810, Copy_156b810, Free_156b810, HeaderOf_156b810, Length_156b810, Release_156b810: GUESS(low)
#pragma once

#include <intrin.h>

struct Header_156b810 {
    unsigned long long capacity_156b810;
// Shared buffers use atomic reference updates.
    unsigned long long references_156b810;
    unsigned long long length_156b810;
};

extern "C" char* Copy_156b810(char*);
extern "C" void Free_156b810(Header_156b810*);

inline Header_156b810* HeaderOf_156b810(char* data)
{
    return reinterpret_cast<Header_156b810*>(data) - 1;
}

inline unsigned long long Length_156b810(char* data)
{
    if (!data)
        return 0;
    return HeaderOf_156b810(data)->length_156b810;
}

inline void Release_156b810(char* data)
{
    if (data) {
        auto header = HeaderOf_156b810(data);
// Drop the shared buffer reference atomically.
        _InterlockedDecrement64(reinterpret_cast<__int64*>(&header->references_156b810));
        if (HeaderOf_156b810(data)->references_156b810 == 0)
            Free_156b810(header);
    }
}

void Function156b810(char*& data, unsigned index, char value);
