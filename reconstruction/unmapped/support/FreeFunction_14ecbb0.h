// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14ecbb0, Node14ecbb0, Surface14ecbb0, Property14ecbb0, Type14ecbb0, PropertyType14ecbb0, AsBranch14ecbb0, GetSurface14ecbb0, unknown, value, property, children, count, reserved, g_firstType14ecbb0, g_secondType14ecbb0, Table14ecbb0, table, storage, capacity: GUESS(low)
#pragma once

struct Type14ecbb0;
extern const Type14ecbb0 g_firstType14ecbb0;
extern const Type14ecbb0 g_secondType14ecbb0;

struct Property14ecbb0 {
    struct Table14ecbb0 {
        void* reserved[2];
        const Type14ecbb0* (*PropertyType14ecbb0)(Property14ecbb0*);
    }* table;
    unsigned char unknown[0xFC - sizeof(void*)];
    float value;
};

struct Surface14ecbb0 {
    unsigned char unknown[0x128];
    Property14ecbb0* property;
};

struct Node14ecbb0 {
    struct Table14ecbb0 {
        void* reserved[3];
        Node14ecbb0* (*AsBranch14ecbb0)(Node14ecbb0*);
        void* unknown[3];
        Surface14ecbb0* (*GetSurface14ecbb0)(Node14ecbb0*);
    }* table;
    unsigned char storage[0x118 - sizeof(void*)];
    Node14ecbb0** children;
    unsigned short capacity;
    unsigned short count;
};

void Function14ecbb0(Node14ecbb0* node, float value);
