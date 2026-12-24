// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondbcaf0, Object_dbcaf0, Interface_dbcaf0, Methods_dbcaf0, Context_dbcaf0, reserved, resource, table, attach, view, fields, count, links, initialize_dbcaf0, select_dbcaf0, g_main_dbcaf0, g_methods_dbcaf0: GUESS(low)
#pragma once

struct Context_dbcaf0 {
    char reserved[0xf0];
    void* resource;
};

struct Interface_dbcaf0;

struct Methods_dbcaf0 {
    void* reserved[13];
    void (*attach)(Interface_dbcaf0*, void**, void*);
};

struct Interface_dbcaf0 {
    const Methods_dbcaf0* table;
    char reserved[0x40];
};

struct Object_dbcaf0 {
    const void* table;
    char reserved[0x18];
    Interface_dbcaf0 view;
    void* fields[2];
    unsigned count;
    void* links[3];
};

extern "C" {
void initialize_dbcaf0(Object_dbcaf0*, Context_dbcaf0*);
void* select_dbcaf0(void*, unsigned);
extern const void* g_main_dbcaf0[];
extern const Methods_dbcaf0 g_methods_dbcaf0;
}

Object_dbcaf0* Functiondbcaf0(Object_dbcaf0* object, Context_dbcaf0* context);
