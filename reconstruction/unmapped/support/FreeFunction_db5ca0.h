// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb5ca0, ObjectDb5ca0, SourceDb5ca0, InterfaceDb5ca0, TableDb5ca0, InitDb5ca0, FindDb5ca0, g_mainDb5ca0, g_tableDb5ca0, slots, attach, table, primary, secondary, unknown, mode, item: GUESS(low)
#pragma once

struct InterfaceDb5ca0;
struct TableDb5ca0 {
    void* slots[13];
    void (*attach)(InterfaceDb5ca0*, void**, void*);
};
struct InterfaceDb5ca0 {
    const TableDb5ca0* table;
    char unknown[64];
};
struct ObjectDb5ca0 {
    const void* primary;
    char unknown[24];
    InterfaceDb5ca0 secondary;
    unsigned char mode;
};
struct SourceDb5ca0 {
    char unknown[240];
    void* item;
};

extern const void* const g_mainDb5ca0[];
extern const TableDb5ca0 g_tableDb5ca0;
void InitDb5ca0(ObjectDb5ca0*);
void* FindDb5ca0(void*, int);

ObjectDb5ca0* Functiondb5ca0(ObjectDb5ca0* object, SourceDb5ca0* source, unsigned char mode);  // compared: 0xdb5ca0
