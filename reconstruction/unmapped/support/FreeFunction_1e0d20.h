// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1e0d20, Entry_1e0d20, unknown_1e0d20, value_1e0d20, List_1e0d20, allocator_1e0d20, entries_1e0d20, count_1e0d20, Threshold_1e0d20, SourceType_1e0d20, TargetType_1e0d20, Cast_1e0d20, Score_1e0d20: GUESS(low)
#pragma once

struct Entry_1e0d20
{
    void* unknown_1e0d20;
    void* value_1e0d20;
};

struct List_1e0d20
{
    void* allocator_1e0d20;
    Entry_1e0d20** entries_1e0d20;
    unsigned count_1e0d20;
};

extern "C" const float Threshold_1e0d20;
extern "C" const char SourceType_1e0d20[];
extern "C" const char TargetType_1e0d20[];
extern "C" void* Cast_1e0d20(void*, int, const char*, const char*, int);
extern "C" float Score_1e0d20(void*, void*);

void* Function1e0d20(List_1e0d20* list, void* context);
