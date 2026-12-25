// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from FreeFunction_135c0e0.h and .cpp and Item13f9300.h in unmapped/support of the open pull request #4082 at bd43680709 (same contributor, CC0-1.0); layouts, sizes and values are from the pinned image listing; the texts and their constructor come from the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: CreateObject1350fb0, InlineValues1350fb0::InlineValues1350fb0, ShortText1350fb0::ShortText1350fb0 from CreateObject135c0e0, InlineValues135c0e0 and ShortText13f9300 of that pull request
// 0x1350fb0 CreateObject1350fb0<Obj1350fb0>
// CI hash: 0x1350fb0 ??$CreateObject1350fb0@UObj1350fb0@@@@YAPEAUObj1350fb0@@XZ
// 0x1358d00 CreateObject1350fb0<Obj1358d00>
// CI hash: 0x1358d00 ??$CreateObject1350fb0@UObj1358d00@@@@YAPEAUObj1358d00@@XZ
// 0x13a2650 CreateObject1350fb0<Obj13a2650>
// CI hash: 0x13a2650 ??$CreateObject1350fb0@UObj13a2650@@@@YAPEAUObj13a2650@@XZ
// 0x13b9340 CreateObject1350fb0<Obj13b9340>
// CI hash: 0x13b9340 ??$CreateObject1350fb0@UObj13b9340@@@@YAPEAUObj13b9340@@XZ
// 0x14360c0 CreateObject1350fb0<Obj14360c0>
// CI hash: 0x14360c0 ??$CreateObject1350fb0@UObj14360c0@@@@YAPEAUObj14360c0@@XZ
// g_allocator3356368: declared and labelled in Allocator3356368.h
#include "FreeFunction_1350fb0.h"

#include <new>

#include "Allocator3356368.h"

// Makes a new object in memory from the hook and returns it. No class here has a constructor of its own, so the memory is cleared
// before the members get their values.
template <class T>
T* CreateObject1350fb0()
{
    void* memory = g_allocator3356368.acquire(sizeof(T));
    return new (memory) T();
}

template Obj1350fb0* CreateObject1350fb0<Obj1350fb0>();
template Obj1358d00* CreateObject1350fb0<Obj1358d00>();
template Obj13a2650* CreateObject1350fb0<Obj13a2650>();
template Obj13b9340* CreateObject1350fb0<Obj13b9340>();
template Obj14360c0* CreateObject1350fb0<Obj14360c0>();
