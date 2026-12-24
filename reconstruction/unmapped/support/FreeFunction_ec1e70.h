// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec1e70, GroupEc1e70, CollectionEc1e70, entries, count, capacity, owner, groups, ReleaseEntryEc1e70, ClearGroupEc1e70: GUESS(low)
#pragma once

struct GroupEc1e70 {
    void** entries;
    unsigned count;
    unsigned capacity;
};

struct CollectionEc1e70 {
    void* owner;
    GroupEc1e70** groups;
    unsigned count;
};

extern void (*ReleaseEntryEc1e70)(void* entry);
void ClearGroupEc1e70(GroupEc1e70* group);

void Functionec1e70(CollectionEc1e70* collection);
