// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione18360, Owner_e18360, Listener_e18360, Slot0_e18360, Detach_e18360, List_e18360, entries_e18360, count_e18360, Manager_e18360, Slot1_e18360, Remove_e18360, operations_e18360, unknown_e18360, first_e18360, second_e18360, context_e18360, manager_e18360, handle_e18360, multiple_e18360, single_e18360, list_e18360, derived_e18360, base_e18360, ReleaseFirst_e18360, ReleaseSecond_e18360: GUESS(low)
#pragma once

struct Owner_e18360;
struct Listener_e18360 {
    virtual void Slot0_e18360() = 0;
    virtual void Detach_e18360(Owner_e18360*) = 0;
};

struct List_e18360 {
    Listener_e18360** entries_e18360;
    size_t count_e18360;
};

struct Manager_e18360 {
    virtual void Slot0_e18360() = 0;
    virtual void Slot1_e18360() = 0;
    virtual void Remove_e18360(void*) = 0;
};

struct Owner_e18360 {
    const void* operations_e18360;
    void* unknown_e18360[2];
    void* first_e18360;
    void* second_e18360;
    void* context_e18360;
    Manager_e18360* manager_e18360;
    void* handle_e18360;
    bool multiple_e18360;
    union {
        Listener_e18360* single_e18360;
        List_e18360* list_e18360;
    };
};

extern const void* derived_e18360[];
extern const void* base_e18360[];
void ReleaseFirst_e18360(void*);
void ReleaseSecond_e18360(void*);

void Functione18360(Owner_e18360* owner);  // compared: 0xe18360
