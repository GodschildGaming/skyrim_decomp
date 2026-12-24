// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione48680, OwnerE48680, OpsE48680, SizeE48680, MeasureE48680, UpdateE48680, ops, unknown, notify, buffer, reserved, flags: GUESS(low)
#pragma once

struct OwnerE48680;
struct OpsE48680 {
    void* unknown;
    void (*notify)(OwnerE48680*, unsigned);
};

struct OwnerE48680 {
    OpsE48680* ops;
    void* unknown;
    void* buffer;
    char reserved[0x1c6 - 24];
    unsigned char flags;
};

using SizeE48680 = unsigned long long;
SizeE48680 MeasureE48680(const char* text);
void UpdateE48680(void*, const char*, SizeE48680, void*, bool, bool, void*, void*, void*);

void Functione48680(OwnerE48680* owner, const char* text, SizeE48680 length, bool option, void* context);
