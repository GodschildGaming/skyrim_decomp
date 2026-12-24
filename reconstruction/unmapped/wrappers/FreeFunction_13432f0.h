// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Pointer13432f0, Reset13432f0, Host13432f0, Function13432f0, object, unk00, pointer: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Pointer13432f0
{
    // Drops the owned object.
    ~Pointer13432f0() { Reset13432f0(nullptr); }

    void Reset13432f0(void* a_object);

    void* object;  // 00
};

struct Host13432f0
{
    std::uint8_t unk00[0x28];  // 00
    Pointer13432f0 pointer;    // 28
};

void Function13432f0(Host13432f0* a_host);
