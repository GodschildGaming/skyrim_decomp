// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15a7d74 RuntimeLock
// CI hash: 0x15a7d74 ?RuntimeLock@@YAXXZ
// 0x15a7dd4 RuntimeUnlock
// CI hash: 0x15a7dd4 ?RuntimeUnlock@@YAXXZ
// 0x15a8234 RuntimeForgetTypeInfo
// CI hash: 0x15a8234 ?RuntimeForgetTypeInfo@@YAXXZ
#include "FreeFunction_15a7d74.h"

// guess: takes a lock of the runtime library.
void RuntimeLock()
{
    EnterCriticalSection(&g_lock369a230);
}

// guess: gives the same lock back.
void RuntimeUnlock()
{
    LeaveCriticalSection(&g_lock369a230);
}

// guess: frees the names the runtime library made for type information.
void RuntimeForgetTypeInfo()
{
    __std_type_info_destroy_list(&g_typeInfoList369a280);
}
