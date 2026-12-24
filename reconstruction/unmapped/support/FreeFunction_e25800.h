// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Object_e25800, base, storage, firstHeader, firstData, secondHeader, secondData, Allocator_e25800, Table, unknown, release, table, g_allocator_e25800, DestroyData_e25800, DestroyHeader_e25800, DestroyStorage_e25800, DestroyBase_e25800, FreeSized_e25800, Functione25800, object, flags: GUESS(low)
#pragma once

struct Object_e25800 {
    char base[0x28];
    char storage[0x30];
    char firstHeader[0x20];
    char firstData[0x50];
    char secondHeader[0x20];
    char secondData[0x48];
};

struct Allocator_e25800 {
    struct Table {
        void* unknown[12];
        void (*release)(Allocator_e25800*, Object_e25800*);
    }* table;
};

extern "C" {
    extern Allocator_e25800* g_allocator_e25800;
    void DestroyData_e25800(void*);
    void DestroyHeader_e25800(void*);
    void DestroyStorage_e25800(void*);
    void DestroyBase_e25800(Object_e25800*);
    void FreeSized_e25800(Object_e25800*, unsigned);
}

Object_e25800* Functione25800(Object_e25800* object, unsigned flags);
