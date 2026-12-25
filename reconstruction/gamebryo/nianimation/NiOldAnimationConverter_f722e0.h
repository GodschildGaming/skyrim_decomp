// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; community headers and the other public sibling decompilations through the included header; CrashLogger names; the public New Vegas sibling decompilation; Fallout 4 PDB names and 2013 linker map names through the included headers).
// Code origin: declarations follow the cited sibling and the community headers; offsets and slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_0_f4.cpp:463
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_0_f4.cpp:773
// NiTransformController, NiRollController, NiPathController, NiInterpolator, NiFloatInterpolator, NiPathInterpolator, NiLookAtInterpolator, NiFloatData, NiPosData: EXE_RTTI
// NiOldAnimationConverter, ConvertRollController, ConvertPathController, SynchronizeTimeControllers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiTimeControllerf722e0, NiObjectNETf722e0, NiInterpControllerf722e0: GUESS(low) STANDIN; the game classes NiTimeController, NiObjectNET and NiInterpController with the members these functions need
// NiRTTI, name, baseRTTI, NiRTTI_NiTransformController, NiRTTI_NiLookAtInterpolator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiInterpolator::lastTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetController, RemoveController, NiTransformController::NiTransformController, NiPathInterpolator::NiPathInterpolator, NiFloatInterpolator::NiFloatInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFloatData, SetConstantVelocityData, Collapse, GetActiveTimeRange, GuaranteeTimeRange, SetRollInterpolator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetControllers, SetNext, GetTarget, GetNext, GetControllers, IsKindOf, GetInterpolator, SetInterpolator, ResetTimeExtrema: GUESS(low) STANDIN; the names of the sibling, on the stand-in classes above
// flags, frequency, phase, loKeyTime, hiKeyTime, startTime, NiTimeControllerf722e0::lastTime, weightedLastTime, scaledTime, target, next, controllers, SetTarget: GUESS(low) STANDIN; the names of the community headers, on the stand-in classes above
// GetField: GUESS(low) STANDIN; the names of the sibling's flag class
// SetBit: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// OPENCURVE_MASK, OPENCURVE_POS, ALLOWFLIP_MASK, ALLOWFLIP_POS, BANK_MASK, BANK_POS, CVELOCITY_MASK, CVELOCITY_POS, FOLLOW_MASK, FOLLOW_POS, FLIP_MASK, FLIP_POS: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetOpenCurve, GetAllowFlip, GetBank, GetConstVelocity, GetFollow, GetFlip, SetOpenCurve, SetAllowFlip, SetBank, SetConstVelocity, SetFollow, SetFlip, GetMaxBankAngle, GetSmoothing, SetMaxBankAngle, SetSmoothing: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiEngineObjectf722e0, floatData, lastIdx, pathFlags, lastPathIdx, lastPctIdx, pathData, pctData, partialLength, maxBankAngle, followAxis, bankDir, interpolators: GUESS(low) STANDIN
// totalLength, smoothing, maxCurvature, interpolator: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Start, Stop, Update, IsTransformController, IsVertexController, ComputeScaledTime, OnPreDisplay, IsStreamable, TargetIsRequiredType: GUESS(low) STANDIN; the names of the community headers, on the stand-in classes above
// Unk25, Unk26, Unk27, Unk28, Unk29, Unk2A, Unk2B, Unk2C, Unk2D, Unk2E, Unk2F, Unk30, Unk31, Unk32, unk18, unk58: GUESS(low) STANDIN
// NiObject, NiRefObject, NiPointer, NiUpdateData, BSFixedString, MemoryManager: declared in gamebryo/nimain/NiNode_ee1330.h and the headers it includes
// Adapted bodies: SetBit, SetOpenCurve are treated as adapted; the sources below have bodies of the same shape.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nipathinterpolator.cpp:463
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_1_f5_mnipoint3ops.cpp:170
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"

// The runtime type of an engine class, linked to the type of its base class.
class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI NiRTTI_NiTransformController;  // data at 0x331ec58
extern const NiRTTI NiRTTI_NiLookAtInterpolator;   // data at 0x331eee0

// What the objects below add to NiObject: the engine heap and the test for a class.
class NiEngineObjectf722e0 : public NiObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Whether the object is of the given type or of a type derived from it.
    bool IsKindOf(const NiRTTI* a_rtti) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->baseRTTI) {
            if (rtti == a_rtti) {
                return true;
            }
        }
        return false;
    }

    // The same test for a pointer that may be null.
    static bool IsKindOf(const NiRTTI* a_rtti, const NiEngineObjectf722e0* a_object)
    {
        if (!a_object) {
            return false;
        }
        return a_object->IsKindOf(a_rtti);
    }
};

class NiObjectNETf722e0;

class NiTimeControllerf722e0 : public NiEngineObjectf722e0
{
public:
    virtual void Start(float a_time);                       // 25
    virtual void Stop();                                    // 26
    virtual void Update(NiUpdateData& a_data);              // 27
    virtual void SetTarget(NiObjectNETf722e0* a_target);    // 28
    virtual bool IsTransformController() const;             // 29
    virtual bool IsVertexController() const;                // 2A
    virtual float ComputeScaledTime(float a_time);          // 2B
    virtual void OnPreDisplay();                            // 2C
    virtual bool IsStreamable() const;                      // 2D
    virtual bool TargetIsRequiredType() const;              // 2E

    NiObjectNETf722e0* GetTarget() const { return target; }
    NiTimeControllerf722e0* GetNext() const { return next; }
    void SetNext(NiTimeControllerf722e0* a_next) { next = a_next; }

    std::uint16_t                     flags;             // 10
    float                             frequency;         // 14
    float                             phase;             // 18
    float                             loKeyTime;         // 1C
    float                             hiKeyTime;         // 20
    float                             startTime;         // 24
    float                             lastTime;          // 28
    float                             weightedLastTime;  // 2C
    float                             scaledTime;        // 30
    NiObjectNETf722e0*                target;            // 38
    NiPointer<NiTimeControllerf722e0> next;              // 40
};
static_assert(sizeof(NiTimeControllerf722e0) == 0x48, "NiTimeController size");

// A named object with a list of the controllers that animate it.
class NiObjectNETf722e0 : public NiEngineObjectf722e0
{
public:
    NiTimeControllerf722e0* GetController(const NiRTTI* a_rtti) const;  // callee at 0xeeb7a0
    void SetControllers(NiTimeControllerf722e0* a_controller);          // callee at 0xeeb360
    void RemoveController(NiTimeControllerf722e0* a_controller);        // callee at 0xeeb3a0

    NiTimeControllerf722e0* GetControllers() const { return controllers; }

    BSFixedString                     name;         // 10
    NiPointer<NiTimeControllerf722e0> controllers;  // 18
};

class NiFloatData : public NiEngineObjectf722e0
{
};

class NiPosData : public NiEngineObjectf722e0
{
};

// Computes the value of an animation at a time.
class NiInterpolator : public NiEngineObjectf722e0
{
public:
    virtual void Unk25();                                             // 25
    virtual void Unk26();                                             // 26
    virtual void Unk27();                                             // 27
    virtual void Unk28();                                             // 28
    virtual void Unk29();                                             // 29
    virtual void Unk2A();                                             // 2A
    virtual void Unk2B();                                             // 2B
    virtual void Unk2C();                                             // 2C
    virtual void Unk2D();                                             // 2D
    virtual void Unk2E();                                             // 2E
    virtual void Unk2F();                                             // 2F
    virtual void Unk30();                                             // 30
    virtual void Collapse();                                          // 31
    virtual void GetActiveTimeRange(float& a_begin, float& a_end) const;  // 32
    virtual void GuaranteeTimeRange(float a_start, float a_end);      // 33

    float lastTime;  // 10
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

class NiFloatInterpolator : public NiInterpolator
{
public:
    explicit NiFloatInterpolator(NiFloatData* a_data);  // callee at 0xf615f0

    std::uint8_t unk18[0x18];  // 18
};
static_assert(sizeof(NiFloatInterpolator) == 0x30, "NiFloatInterpolator size");

// Turns an object towards another one; separate interpolators give its position, its roll and its scale.
class NiLookAtInterpolator : public NiInterpolator
{
public:
    void SetRollInterpolator(NiFloatInterpolator* a_interpolator)
    {
        if (a_interpolator) {
            interpolators[1] = a_interpolator;
        } else {
            interpolators[1] = nullptr;
        }
    }

    std::uint8_t              unk18[0x38];       // 18
    NiPointer<NiInterpolator> interpolators[3];  // 50
};
static_assert(offsetof(NiLookAtInterpolator, interpolators) == 0x50, "NiLookAtInterpolator::interpolators offset");

class NiInterpControllerf722e0 : public NiTimeControllerf722e0
{
public:
    virtual void Unk2F();                                                                             // 2F
    virtual void Unk30();                                                                             // 30
    virtual void Unk31();                                                                             // 31
    virtual void Unk32();                                                                             // 32
    virtual NiInterpolator* GetInterpolator(std::uint16_t a_index = 0) const;                         // 33
    virtual void SetInterpolator(NiInterpolator* a_interpolator, std::uint16_t a_index = 0);          // 34
    virtual void ResetTimeExtrema();                                                                  // 35
};

class NiTransformController : public NiInterpControllerf722e0
{
public:
    NiTransformController();  // callee at 0xf69730

    NiPointer<NiInterpolator> interpolator;  // 48
};
static_assert(sizeof(NiTransformController) == 0x50, "NiTransformController size");

// The controllers of old files, which hold their keys themselves.
class NiRollController : public NiTimeControllerf722e0
{
public:
    NiFloatData* GetFloatData() const { return floatData; }

    std::uint32_t          lastIdx;    // 48
    NiPointer<NiFloatData> floatData;  // 50
};
static_assert(offsetof(NiRollController, floatData) == 0x50, "NiRollController::floatData offset");

class NiPathController : public NiTimeControllerf722e0
{
public:
    enum : std::uint16_t
    {
        OPENCURVE_MASK = 0x02,
        OPENCURVE_POS = 1,
        ALLOWFLIP_MASK = 0x04,
        ALLOWFLIP_POS = 2,
        BANK_MASK = 0x08,
        BANK_POS = 3,
        CVELOCITY_MASK = 0x10,
        CVELOCITY_POS = 4,
        FOLLOW_MASK = 0x20,
        FOLLOW_POS = 5,
        FLIP_MASK = 0x40,
        FLIP_POS = 6
    };

    // Reads one setting of the flag word.
    bool GetField(std::uint16_t a_mask, std::uint16_t a_position) const
    {
        return ((pathFlags & a_mask) >> a_position) != 0;
    }

    bool GetOpenCurve() const { return GetField(OPENCURVE_MASK, OPENCURVE_POS); }
    bool GetAllowFlip() const { return GetField(ALLOWFLIP_MASK, ALLOWFLIP_POS); }
    bool GetBank() const { return GetField(BANK_MASK, BANK_POS); }
    bool GetConstVelocity() const { return GetField(CVELOCITY_MASK, CVELOCITY_POS); }
    bool GetFollow() const { return GetField(FOLLOW_MASK, FOLLOW_POS); }
    bool GetFlip() const { return GetField(FLIP_MASK, FLIP_POS); }
    float GetMaxBankAngle() const { return maxBankAngle; }
    float GetSmoothing() const { return smoothing; }

    std::uint16_t          pathFlags;      // 48
    std::uint32_t          lastPathIdx;    // 4C
    std::uint32_t          lastPctIdx;     // 50
    NiPointer<NiPosData>   pathData;       // 58
    NiPointer<NiFloatData> pctData;        // 60
    float*                 partialLength;  // 68
    float                  totalLength;    // 70
    float                  maxBankAngle;   // 74
    float                  smoothing;      // 78
    std::int16_t           followAxis;     // 7C
    float                  maxCurvature;   // 80
    std::int32_t           bankDir;        // 84
};
static_assert(offsetof(NiPathController, bankDir) == 0x84, "NiPathController::bankDir offset");

// Moves an object along a path.
class NiPathInterpolator : public NiInterpolator
{
public:
    NiPathInterpolator(NiPosData* a_pathData, NiFloatData* a_pctData);  // callee at 0xf64f40

    // Sets or clears one setting of the flag word, which has the layout of the controller's.
    void SetBit(bool a_value, std::uint16_t a_mask)
    {
        if (a_value) {
            pathFlags |= a_mask;
        } else {
            pathFlags &= ~a_mask;
        }
    }

    void SetOpenCurve(bool a_value) { SetBit(a_value, NiPathController::OPENCURVE_MASK); }
    void SetAllowFlip(bool a_value) { SetBit(a_value, NiPathController::ALLOWFLIP_MASK); }
    void SetBank(bool a_value) { SetBit(a_value, NiPathController::BANK_MASK); }
    void SetConstVelocity(bool a_value)
    {
        SetBit(a_value, NiPathController::CVELOCITY_MASK);
        if (a_value) {
            SetConstantVelocityData();
        }
    }
    void SetFollow(bool a_value) { SetBit(a_value, NiPathController::FOLLOW_MASK); }
    void SetFlip(bool a_value) { SetBit(a_value, NiPathController::FLIP_MASK); }
    void SetMaxBankAngle(float a_angle) { maxBankAngle = a_angle; }
    void SetSmoothing(float a_smoothing) { smoothing = a_smoothing; }

    void SetConstantVelocityData();  // callee at 0xf66a40

    std::uint16_t          pathFlags;      // 18
    std::uint32_t          lastPathIdx;    // 1C
    std::uint32_t          lastPctIdx;     // 20
    NiPointer<NiPosData>   pathData;       // 28
    NiPointer<NiFloatData> pctData;        // 30
    float*                 partialLength;  // 38
    float                  totalLength;    // 40
    float                  maxBankAngle;   // 44
    float                  smoothing;      // 48
    std::int16_t           followAxis;     // 4C
    float                  maxCurvature;   // 50
    std::int32_t           bankDir;        // 54
    std::uint8_t           unk58[0x20];    // 58
};
static_assert(offsetof(NiPathInterpolator, bankDir) == 0x54, "NiPathInterpolator::bankDir offset");
static_assert(sizeof(NiPathInterpolator) == 0x78, "NiPathInterpolator size");

// Replaces the controllers of old files by controllers that work with interpolators.
class NiOldAnimationConverter
{
public:
    static void ConvertRollController(NiRollController* a_controller);
    static void ConvertPathController(NiPathController* a_controller);

    // Copies the timing of one controller to another.
    static void SynchronizeTimeControllers(const NiTimeControllerf722e0* a_source, NiTimeControllerf722e0* a_target);  // callee at 0xf727d0
};
