// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources, the CrashLogger PDB names and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf97f30 (reconstruction/gamebryo/nianimation/NiFloatInterpController_f97f30.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3InterpController, NiPoint3Interpolator: EXE_RTTI
// NiPoint3InterpController::CreatePoseInterpolator, NiPoint3InterpController::SynchronizePoseInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// NiInterpolator, NiObject, NiPoint3, x, y, z, MemoryManager, Allocate, NiRTTI, name, baseRTTI, GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// GetTargetPoint3Value, a_value, a_index, a_interpolator, a_size, a_type, a_object, a_other, unk18, SetPoseValue, g_point3InterpolatorType331ef10, IsPoint3Interpolator, ToPoint3Interpolator; Slot25 to Slot3C: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiInterpolator.h"
#include "bscore/MemoryManager.h"

// The run-time type record: a name and a link to the base class's record.
class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI g_point3InterpolatorType331ef10;

class NiPoint3
{
public:
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiPoint3Interpolator : public NiInterpolator
{
public:
    // The engine heap; the caller tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit NiPoint3Interpolator(NiPoint3 a_value);

    void SetPoseValue(NiPoint3 a_value);

    std::uint8_t unk18[0x20];  // 18
};
static_assert(sizeof(NiPoint3Interpolator) == 0x38, "the allocation size CreatePoseInterpolator requests");

// Slots 25 to 36 and 39 to 3C are not called here; they only hold the places of other virtuals.
class NiPoint3InterpController : public NiObject
{
public:
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual NiInterpolator* CreatePoseInterpolator(std::uint16_t a_index);  // 37
    virtual void SynchronizePoseInterpolator(NiInterpolator* a_interpolator, std::uint16_t a_index);  // 38
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void GetTargetPoint3Value(NiPoint3& a_value);  // 3D
};
