// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Sink138dbf0::Function138dbf0, Function138dbf0, Sink138dbf0, Result138dbf0, Item138dbf0, Pair138dbf0, Payload138dbf0, data, prefix, payload, item, control, consume: GUESS(low)
#pragma once

struct Item138dbf0 {
    char prefix[24];
    char payload;
};

static inline char* Payload138dbf0(Item138dbf0* item);

struct Pair138dbf0 {
    Item138dbf0* item;
    void* control;

    Pair138dbf0(Pair138dbf0&& other) : item(other.item), control(other.control)
    {
        other.item = nullptr;
        other.control = nullptr;
    }
    ~Pair138dbf0();
};

struct Result138dbf0 {
    void* data;
    explicit Result138dbf0(char*);
    ~Result138dbf0();
};

struct Sink138dbf0 {
    virtual void consume(Pair138dbf0) = 0;
    Result138dbf0 Function138dbf0(Pair138dbf0&& input);  // compared: 0x138dbf0
};
