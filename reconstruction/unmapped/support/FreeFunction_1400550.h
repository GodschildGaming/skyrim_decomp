// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1400550, Context_1400550, Source_1400550, g_table_1400550, g_primary_1400550, g_secondary_1400550, Primary_1400550, Secondary_1400550, Scan_1400550, Check_1400550, table, owner, result, state, prefix, secondary, primary: GUESS(low)
#pragma once

struct Context_1400550 {
    const void* table;
    void* owner;
    void** result;
    void* state;
};

struct Source_1400550 {
    unsigned char prefix[0x48];
    unsigned char secondary[0x18];
    unsigned char primary[0x18];
};

extern "C" {
    extern const unsigned char g_table_1400550[];
    extern const char g_primary_1400550[];
    extern const char g_secondary_1400550[];
    void Primary_1400550();
    void Secondary_1400550();
    bool Scan_1400550(Context_1400550*, const char*, void (*)(), void*);
    bool Check_1400550(Context_1400550*, const char*, void (*)(), void*, bool, bool);
}

bool Function1400550(void* owner, Source_1400550* source, void** result, void* state);
