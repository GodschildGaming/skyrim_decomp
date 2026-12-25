// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0bd60, Ownerd0bd60, prefix, reserved, refs, Handled0bd60, owner, data, flags, Paird0bd60, table, context, first, second, g_tabled0bd60, Attachd0bd60, CopyHandled0bd60: GUESS(low)
#pragma once

struct Ownerd0bd60 {
    unsigned char prefix[16];
    unsigned refs;
};

struct Handled0bd60 {
    Ownerd0bd60* owner;
    void* data;
    unsigned char flags;
};

struct Paird0bd60 {
    const void* table;
    void* context;
    unsigned refs;
    unsigned char reserved[12];
    Handled0bd60 first;
    Handled0bd60 second;
};

extern "C" const void* const g_tabled0bd60[];
extern "C" void Attachd0bd60(Handled0bd60*, void*, unsigned char);

static inline void CopyHandled0bd60(Handled0bd60& dest, const Handled0bd60& source)
{
    dest.flags = 0;
    dest.owner = source.owner;
    if (dest.owner)
        dest.owner->refs = (dest.owner->refs + 1) & 0x8fffffff;
    dest.data = nullptr;
    if (source.data)
        Attachd0bd60(&dest, source.data, source.flags & 1);
}

Paird0bd60* Functiond0bd60(Paird0bd60* pair, void* context, const Handled0bd60* first, const Handled0bd60* second);
