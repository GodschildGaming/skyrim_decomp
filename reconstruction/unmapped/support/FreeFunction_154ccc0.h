// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function154ccc0, Source154ccc0, count, items, Item154ccc0, descriptor, Descriptor154ccc0, index, Record154ccc0, resource, reserved, prefix, g_records154ccc0, Bindings154ccc0, g_bindings154ccc0, resources, offsets, strides, resourceMask, rangeMask: GUESS(low)
#pragma once

struct Descriptor154ccc0 { char prefix[0x54]; int index; };
struct Item154ccc0 { char prefix[0x148]; Descriptor154ccc0* descriptor; };
struct Source154ccc0 {
    char prefix[0x1f];
    unsigned char count;
    char reserved[0x18];
    Item154ccc0** items;
};
struct Record154ccc0 { void* resource; char reserved[40]; };
extern Record154ccc0 g_records154ccc0[];
struct Bindings154ccc0 {
    unsigned prefix;
    unsigned resourceMask;
    unsigned rangeMask;
    char reserved[0xb0];
    unsigned offsets[16];
    unsigned strides[16];
    void* resources[16];
};
extern Bindings154ccc0 g_bindings154ccc0;

void Function154ccc0(unsigned slot, Source154ccc0* source, unsigned index);
