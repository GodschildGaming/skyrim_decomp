// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Storagebe3130, Hostbe3130, Clearbe3130, data, storage: GUESS(low) STANDIN
#pragma once

struct Storagebe3130
{
    ~Storagebe3130();

    void* data;  // 00
};

struct Hostbe3130
{
    ~Hostbe3130();
    void Clearbe3130(bool a_all);

    Storagebe3130 storage;  // 00
};
