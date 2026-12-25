// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: the class declarations and ShouldSkipUpdate follow reconstruction/gamebryo/nianimation/NiFloatsExtraDataController_f7c880.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ShouldSkipUpdate and HasFlagBit, from reconstruction/gamebryo/nianimation/NiFloatsExtraDataController_f7c880.h.
// Recipe: reconstruction/recipes/o2-fpfast.json
// NiFloatsExtraDataPoint3Controller: EXE_RTTI
// Update, NiFloatsExtraData, SetValue, NiTimeController, NiInterpolator, NiObjectNET, NiObject, NiRefObject, NiUpdateData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z, Update3, AlwaysUpdate, ComputeScaledTime, DeleteThis, time, flags, lastTime, scaledTime, target, a_time, a_interpTarget, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShouldSkipUpdate, HasFlagBit, g_invalidTime, Slot02..Slot36, refCount, unk0C, unk12, unk2C, unk34, unk40, interpolator, unk50, extraData, floatsExtraDataIndex, a_update, a_flags, a_bit, a_index, currentFlags, computed, value, floats: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const float g_invalidTime;

struct NiUpdateData
{
    float time;  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // volatile: reference count updated atomically by interlocked operations.
    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

class NiObject : public NiRefObject
{
public:
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiObjectNET : public NiObject
{
};

class NiPoint3
{
public:
    // The origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class NiFloatsExtraData : public NiObject
{
public:
    void SetValue(std::int32_t a_index, float a_value);  // external: 0xf11850
};

class NiInterpolator : public NiObject
{
public:
    virtual void Slot25();                                                            // 25
    virtual void Slot26();                                                            // 26
    virtual bool Update3(float a_time, NiObjectNET* a_interpTarget, NiPoint3& a_value);  // 27
    virtual void Slot28();                                                            // 28
    virtual void Slot29();                                                            // 29
    virtual void Slot2A();                                                            // 2A
    virtual void Slot2B();                                                            // 2B
    virtual void Slot2C();                                                            // 2C
    virtual void Slot2D();                                                            // 2D
    virtual void Slot2E();                                                            // 2E
    virtual void Slot2F();                                                            // 2F
    virtual void Slot30();                                                            // 30
    virtual void Slot31();                                                            // 31
    virtual void Slot32();                                                            // 32
    virtual void Slot33();                                                            // 33
    virtual void Slot34();                                                            // 34
    virtual void Slot35();                                                            // 35
    virtual void Slot36();                                                            // 36
    virtual bool AlwaysUpdate() const;                                                // 37

    float lastTime;  // 10
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

class NiTimeController : public NiObject
{
public:
    virtual void  Slot25();                           // 25
    virtual void  Slot26();                           // 26
    virtual void  Update(const NiUpdateData& a_update); // 27
    virtual void  Slot28();                           // 28
    virtual void  Slot29();                           // 29
    virtual void  Slot2A();                           // 2A
    virtual float ComputeScaledTime(float a_time);    // 2B

    // Tells whether one bit of the flags is set.
    static bool HasFlagBit(std::uint16_t a_flags, unsigned int a_bit)
    {
        return ((a_flags >> a_bit) & 1u) != 0;
    }

    // guess: tells whether nothing changed since the last update; otherwise clears the forced-update bit and refreshes the scaled time.
    bool ShouldSkipUpdate(const NiUpdateData& a_update)
    {
        std::uint16_t currentFlags = flags;
        if (HasFlagBit(currentFlags, 5))
        {
            scaledTime = g_invalidTime;
            return false;
        }
        if (!HasFlagBit(currentFlags, 3))
        {
            return true;
        }
        if (a_update.time == lastTime && !HasFlagBit(currentFlags, 7))
        {
            return true;
        }
        if (HasFlagBit(currentFlags, 6))
        {
            float computed = ComputeScaledTime(a_update.time);
            if (computed == scaledTime && !HasFlagBit(flags, 7))
            {
                return true;
            }
            scaledTime = computed;
            currentFlags = flags;
        }
        flags = static_cast<std::uint16_t>(currentFlags & ~0x0080u);
        return false;
    }

    std::uint16_t flags;        // 10
    std::uint8_t  unk12[0x16];  // 12
    float         lastTime;     // 28
    std::uint32_t unk2C;        // 2C
    float         scaledTime;   // 30
    std::uint32_t unk34;        // 34
    NiObjectNET*  target;       // 38
    std::uint8_t  unk40[0x08];  // 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");
static_assert(offsetof(NiTimeController, flags) == 0x10, "flags offset");
static_assert(offsetof(NiTimeController, lastTime) == 0x28, "lastTime offset");
static_assert(offsetof(NiTimeController, scaledTime) == 0x30, "scaledTime offset");
static_assert(offsetof(NiTimeController, target) == 0x38, "target offset");

class NiFloatsExtraDataPoint3Controller : public NiTimeController
{
public:
    void Update(const NiUpdateData& a_update) override;  // compared: 0xf7d0d0

    NiInterpolator*    interpolator;          // 48
    std::uint8_t       unk50[0x08];           // 50
    NiFloatsExtraData* extraData;             // 58
    std::int32_t       floatsExtraDataIndex;  // 60
};
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, interpolator) == 0x48, "interpolator offset");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, extraData) == 0x58, "extraData offset");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, floatsExtraDataIndex) == 0x60, "floatsExtraDataIndex offset");
