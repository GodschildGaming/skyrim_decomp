// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function158f940, Item_158f940, Link_158f940, Factory_158f940, LinkOps_158f940, FactoryOps_158f940, slots, destroy, attach, create, ops, references, unknown, link, g_factory_158f940, Lookup_158f940: GUESS(low)
#pragma once

struct Item_158f940;
struct Factory_158f940;
struct Link_158f940;

struct LinkOps_158f940 {
    void* unknown;
    void (*destroy)(Link_158f940*);
    void* slots[37];
    void (*attach)(Link_158f940*, Item_158f940*);
};

struct Link_158f940 {
    LinkOps_158f940* ops;
    long references;
};

struct FactoryOps_158f940 {
    void* slots[32];
    Link_158f940* (*create)(Factory_158f940*, bool);
};

struct Factory_158f940 {
    FactoryOps_158f940* ops;
};

struct Item_158f940 {
    unsigned char unknown[0x128];
    Link_158f940* link;
};

extern "C" {
    extern Factory_158f940* g_factory_158f940;
    Item_158f940* Lookup_158f940(void*);
}

void Function158f940(void* source, bool enabled);
