// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Vec3_7f70a0, FormBase_7f70a0, RefObj_7f70a0, Owner_7f70a0: GUESS(low) STANDIN
// BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function7f70a0: GUESS(low)
// Vec3_7f70a0::x, Vec3_7f70a0::y, Vec3_7f70a0::z: GUESS(low)
// FormBase_7f70a0::unk08, FormBase_7f70a0::formType, FormBase_7f70a0::unk1B: GUESS(low)
// RefObj_7f70a0::Get3D2, RefObj_7f70a0::ApplyDir: GUESS(low)
// Owner_7f70a0::unk00, Owner_7f70a0::dirX, Owner_7f70a0::dirY, Owner_7f70a0::dirZ: GUESS(low)
// Owner_7f70a0::targetHandle, Owner_7f70a0::unk1C, Owner_7f70a0::resultPtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct Vec3_7f70a0
{
    Vec3_7f70a0(float xIn, float yIn, float zIn) : x(xIn), y(yIn), z(zIn) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_7f70a0) == 0x0C, "Vec3_7f70a0 size");

struct Owner_7f70a0;

class FormBase_7f70a0
{
public:
    virtual ~FormBase_7f70a0();  // 00

    std::uint8_t unk08[0x12];    // 08
    std::uint8_t formType;       // 1A
    std::uint8_t unk1B[0x05];    // 1B
};
static_assert(sizeof(FormBase_7f70a0) == 0x20, "FormBase_7f70a0 size");
static_assert(offsetof(FormBase_7f70a0, formType) == 0x1A, "FormBase_7f70a0::formType offset");

class RefObj_7f70a0 : public FormBase_7f70a0, public BSHandleRefObject
{
public:
    void* Get3D2();                                               // external callee: 0x2ebce0
    void* ApplyDir(Owner_7f70a0* owner, const Vec3_7f70a0* dir);  // external callee: 0x697030
};
static_assert(offsetof(RefObj_7f70a0, refCount) == 0x28, "RefObj_7f70a0::refCount offset");

struct Owner_7f70a0
{
    std::uint8_t                   unk00[0x0C];   // 00
    float                          dirX;          // 0C
    float                          dirY;          // 10
    float                          dirZ;          // 14
    BSPointerHandle<RefObj_7f70a0> targetHandle;  // 18
    std::uint8_t                   unk1C[0x1C];   // 1C
    void*                          resultPtr;     // 38
};

static_assert(offsetof(Owner_7f70a0, dirX) == 0x0C, "Owner_7f70a0::dirX offset");
static_assert(offsetof(Owner_7f70a0, dirY) == 0x10, "Owner_7f70a0::dirY offset");
static_assert(offsetof(Owner_7f70a0, dirZ) == 0x14, "Owner_7f70a0::dirZ offset");
static_assert(offsetof(Owner_7f70a0, targetHandle) == 0x18, "Owner_7f70a0::targetHandle offset");
static_assert(offsetof(Owner_7f70a0, resultPtr) == 0x38, "Owner_7f70a0::resultPtr offset");

void Function7f70a0(Owner_7f70a0* owner);  // compared: 0x7f70a0
