// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_6057e0, storage, List_6057e0, entries, reserved, count, Owner_6057e0, unknown, ready, list_6057e0, destroy_6057e0, clear_6057e0, prepare_6057e0, populate_6057e0, callback_6057e0, schedule_6057e0, Function6057e0, owner, source: GUESS(low)
#pragma once

struct Entry_6057e0 {
    char storage[40];
};

struct List_6057e0 {
    Entry_6057e0* entries;
    unsigned long long reserved;
    unsigned count;
};

struct Owner_6057e0 {
    char unknown[192];
    bool ready;
};

extern "C" {
    extern List_6057e0 list_6057e0;
    void destroy_6057e0(Entry_6057e0*);
    void clear_6057e0(List_6057e0*);
    void prepare_6057e0(Owner_6057e0*);
    void populate_6057e0(void*, List_6057e0*);
    void callback_6057e0();
    void schedule_6057e0(void (*)());
}

void Function6057e0(Owner_6057e0* owner, void* source);
