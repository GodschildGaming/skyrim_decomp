// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneb0ad0, Bucket_eb0ad0, index, weight, reserved, first, second, third, fourth, storage, construct_eb0ad0, destroy_eb0ad0, constructArray_eb0ad0: GUESS(low)
#pragma once

#include <cstddef>

struct Bucket_eb0ad0
{
    std::size_t index;
    unsigned char weight;
    unsigned char reserved[7];
    void* first;
    void* second;
    void* third;
    void* fourth;
    unsigned char storage[0xd0];
};

extern "C" {
void construct_eb0ad0(Bucket_eb0ad0*);
void destroy_eb0ad0(Bucket_eb0ad0*);
void constructArray_eb0ad0(Bucket_eb0ad0*, std::size_t, std::size_t,
    void (*)(Bucket_eb0ad0*), void (*)(Bucket_eb0ad0*));
}

Bucket_eb0ad0* Functioneb0ad0(Bucket_eb0ad0* buckets);
