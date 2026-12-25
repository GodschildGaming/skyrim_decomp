// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the object handle comes from unmapped/leaves/Unkab0590_ab0590.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkDataObjectNative_c64670: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the class in the image is hkDataObjectNative
// hkDataObjectBasec64670, NativeWorldc64670, ClassFinderc64670, FindClass, Slot00, Slot01, Slot02, Slot03, memSizeAndFlags, referenceCount, unk0C, unk00, finder, object, world, a_object, a_world: GUESS(low) STANDIN; only what the constructor uses is declared
// Unkab0590: STANDIN GUESS(low); from unmapped/leaves/Unkab0590_ab0590.h, labelled there: an address and its class
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/leaves/Unkab0590_ab0590.h"

// Finds the class of an object from its address.
class ClassFinderc64670
{
public:
    virtual void          Slot00();
    virtual void          Slot01();
    virtual void          Slot02();
    virtual void          Slot03();
    virtual std::uint64_t FindClass(std::uint64_t a_object);  // 04
};

// The part of the data world the constructor reads.
struct NativeWorldc64670
{
    std::uint64_t      unk00[3];  // 00
    ClassFinderc64670* finder;    // 18
};
static_assert(offsetof(NativeWorldc64670, finder) == 0x18, "NativeWorldc64670::finder offset");

// The counted base: the object starts untagged and without references.
class hkDataObjectBasec64670
{
public:
    hkDataObjectBasec64670() :
        memSizeAndFlags(0xFFFF),
        referenceCount(0),
        unk0C(0)
    {
    }
    virtual ~hkDataObjectBasec64670();

    std::uint16_t memSizeAndFlags;  // 08
    std::uint16_t referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkDataObjectBasec64670) == 0x10, "hkDataObjectBasec64670 size");

// hkDataObjectNative: an object of the native world. The merged view has three unnamed fields and no table; this view adds both.
class hkDataObjectNative_c64670 : public hkDataObjectBasec64670
{
public:
    hkDataObjectNative_c64670(const Unkab0590& a_object, NativeWorldc64670* a_world);  // compared: 0xc64670
    ~hkDataObjectNative_c64670() override;

    Unkab0590          object;  // 10
    NativeWorldc64670* world;   // 20
};
static_assert(offsetof(hkDataObjectNative_c64670, world) == 0x20, "hkDataObjectNative_c64670::world offset");
