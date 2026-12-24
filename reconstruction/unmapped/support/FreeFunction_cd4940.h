// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncd4940, Object_cd4940, Slots_cd4940, Holder_cd4940, Manager_cd4940, GetManager_cd4940, Dispatch_cd4940, SetValue_cd4940, slots, reset, object: GUESS(low)
#pragma once

struct Object_cd4940;
struct Slots_cd4940 {
    void* slots[9];
    void (*reset)(Object_cd4940*, unsigned);
};
struct Object_cd4940 {
    Slots_cd4940* slots;
};
struct Holder_cd4940 {
    Object_cd4940* object;
};
struct Manager_cd4940;
Manager_cd4940* GetManager_cd4940();
void Dispatch_cd4940(Manager_cd4940*, unsigned, unsigned, unsigned, Object_cd4940*);
void SetValue_cd4940(Manager_cd4940*, Object_cd4940*, unsigned short, unsigned);

void Functioncd4940(Holder_cd4940* holder, unsigned short value);  // compared: 0xcd4940
