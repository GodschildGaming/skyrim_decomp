// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Flagb71d00, IsSetb71d00, Listenerb71d00, OnRemoveb71d00, OnAddb71d00, Hostb71d00, Notifyb71d00, value, unk00, listener: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Flagb71d00
{
    // Reports whether the flag is set.
    bool IsSetb71d00() const { return value != 0; }

    char value;  // 00
};

class Listenerb71d00
{
public:
    virtual ~Listenerb71d00();
    virtual void OnRemoveb71d00(void* a_object);
    virtual void OnAddb71d00(void* a_object);
};

struct Hostb71d00
{
    std::uint8_t unk00[0x60];  // 00
    Listenerb71d00 listener;   // 60

    void Notifyb71d00(void* a_object, Flagb71d00 a_added);
};
