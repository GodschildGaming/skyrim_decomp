// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the text members and their constructor come from the included header of the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0).
// SPDX-License-Identifier: CC0-1.0
// 0x135c0e0 CreateObject135c0e0<Obj135c0e0>
// CI hash: 0x135c0e0 ??$CreateObject135c0e0@UObj135c0e0@@@@YAPEAUObj135c0e0@@XZ
// 0x13adbe0 CreateObject135c0e0<Obj13adbe0>
// CI hash: 0x13adbe0 ??$CreateObject135c0e0@UObj13adbe0@@@@YAPEAUObj13adbe0@@XZ
// 0x13bbfc0 CreateObject135c0e0<Obj13bbfc0>
// CI hash: 0x13bbfc0 ??$CreateObject135c0e0@UObj13bbfc0@@@@YAPEAUObj13bbfc0@@XZ
// Adapted bodies: none in this file; InlineText134ddb0 is declared and labelled in Obj134ddb0_134ddb0.h
// g_allocator3356368: declared and labelled in Allocator3356368.h
#include "FreeFunction_135c0e0.h"

#include <new>

#include "Allocator3356368.h"

// Makes a new object in memory from the hook and returns it. A class without a constructor of its own is cleared first.
template <class T>
T* CreateObject135c0e0()
{
    void* memory = g_allocator3356368.acquire(sizeof(T));
    return new (memory) T();
}

template Obj135c0e0* CreateObject135c0e0<Obj135c0e0>();
template Obj13adbe0* CreateObject135c0e0<Obj13adbe0>();
template Obj13bbfc0* CreateObject135c0e0<Obj13bbfc0>();
