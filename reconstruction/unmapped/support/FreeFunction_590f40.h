// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Retain_590f40, object, Release_590f40, Reference_590f40, source, Context_590f40, unknown, manager, current, Set_590f40, reference, Refresh_590f40, context, Begin_590f40, Process_590f40, Finish_590f40, Notify_590f40, Function590f40: GUESS(low)
#pragma once

extern void Retain_590f40(void* object);
extern void Release_590f40(void* object);

struct Reference_590f40 {
    void* object;

    inline Reference_590f40(const Reference_590f40& source)
    {
        if (source.object)
            Retain_590f40(source.object);
        object = source.object;
    }

    inline ~Reference_590f40()
    {
        if (object)
            Release_590f40(object);
    }
};

struct Context_590f40 {
    void* unknown;
    void* manager;
    void* current;
};

extern void Set_590f40(void* manager, Reference_590f40 reference);
extern void Refresh_590f40(Context_590f40* context);
extern void Begin_590f40(void* manager);
extern void Process_590f40(void* manager);
extern void Finish_590f40(void* manager);
extern void Notify_590f40();

void Function590f40(Context_590f40* context, Reference_590f40 reference);
