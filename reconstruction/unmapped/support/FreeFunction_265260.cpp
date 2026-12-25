// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x265260 Function265260
// Adapted bodies: none
#include "FreeFunction_265260.h"

// Resets a_obj fields to their default values and loads f74 from g_defaultScale265260.
void Function265260(Obj265260* a_obj)
{
    a_obj->flags00 = 0x10000ull;
    a_obj->q20 = 0ull;
    a_obj->d28 = 0u;
    a_obj->q10 = 0ull;
    a_obj->q18 = 0ull;
    a_obj->q30 = 0ull;
    a_obj->q38 = 0ull;
    a_obj->d40 = 0u;
    a_obj->q50 = 0ull;
    a_obj->q58 = 0ull;
    a_obj->q60 = 0ull;
    a_obj->d68 = 0u;
    a_obj->f08 = 1000.0f;
    a_obj->f0C = 10000.0f;
    a_obj->f44 = 0.5f;
    a_obj->d48 = 0u;
    a_obj->f6C = 10.0f;
    a_obj->d70 = 0u;
    a_obj->f74 = g_defaultScale265260;
    a_obj->q78 = 0ull;
    a_obj->q80 = 0ull;
}
