// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1400460, Context1400460, reserved, field, Visitor1400460, table, owner, result, data, Callback1400460, g_table1400460, empty1400460, key1400460, visit1400460, finish1400460, lookup1400460, apply1400460: GUESS(low)
#pragma once

struct Context1400460 {
    unsigned char reserved[0x28];
    void* field;
};

struct Visitor1400460 {
    const void* table;
    void* owner;
    void** result;
    void* data;
};

using Callback1400460 = void (*)(Visitor1400460*);
extern "C" {
    extern const unsigned char g_table1400460[];
    extern const char empty1400460[];
    extern const char key1400460[];
    void visit1400460(Visitor1400460*);
    void finish1400460(Visitor1400460*);
    bool lookup1400460(Visitor1400460*, const char*, Callback1400460, Context1400460*);
    void apply1400460(Visitor1400460*, const char*, Callback1400460, void**, bool, bool);
}

void Function1400460(void* owner, Context1400460* context, void** result, void* data);  // compared: 0x1400460
