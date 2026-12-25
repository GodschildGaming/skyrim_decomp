// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLimbIKModifier: EXE_RTTI; the vtable that holds 0xbb8880 in slot 0xA belongs to this class
// Unk_0A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name CommonLibSSE-NG gives slot 0xA of hkbNode; the parameter and the result type follow the listing
// a_message: GUESS(low)
// g_message1a047d0, g_message1a04820: GUESS(low); message strings, named by address
// hkReferencedObject, hkbBindable, hkbNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the base above hkReferencedObject is left out
// GetClassType, CalcContentStatistics, Unk_03, Activate, Update, Unk_06, Deactivate, Unk_08, Unk_09, a_collector, a_class, a_timestep: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// memSizeAndFlags, referenceCount, variableBindingSet, areBindablesCached, userData, name, id, cloneState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CloneState, kDefault, kTemplate, kClone, kShareable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkClass, hkStatisticsCollector, hkbContext, hkbVariableBindingSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbModifier: STANDIN EXE_RTTI; an RTTI base class name of the modifiers here
// hkStringPtr, _data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ctor_1409cb860: CRASHLOGGER_PDB(59818@2026.10.24); the name the merged unit of 0xaa77f0 uses
// Functionaa7870: GUESS(low); a formatting assignment at 0xaa7870 with a variable argument list
// a_context: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_str, a_format: GUESS(low)
// unk0C, unk18, unk48, unk50, unk54, unk58, unk5A, unk5C, unk60, unk64, unk68, unk70: GUESS(low); named by offset, those from unk50 on as in the merged Clone unit of this class; unk58 and unk5A are signed here because -1 marks them unset
#pragma once

#include <cstddef>
#include <cstdint>

class hkClass;
class hkStatisticsCollector;
class hkbContext;
class hkbVariableBindingSet;

class hkStringPtr
{
public:
    // Releases the string, presumably; defined at 0xaa77d0.
    ~hkStringPtr();

    hkStringPtr* ctor_1409cb860(const char* a_str);
    void         Functionaa7870(const char* a_format, ...);

    char* _data;  // 00
};
static_assert(sizeof(hkStringPtr) == 0x8, "hkStringPtr size");

class hkReferencedObject
{
public:
    // Virtual so that deleting through a base pointer reaches the derived class.
    virtual ~hkReferencedObject();                                                                         // 00
    virtual const hkClass* GetClassType() const;                                                           // 01
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkbBindable : public hkReferencedObject
{
public:
    // Releases the cached bindables and the binding set, presumably; defined at 0xad1a70.
    ~hkbBindable() override;  // 00
    virtual void Unk_03();    // 03

    hkbVariableBindingSet* variableBindingSet;  // 10
    std::uint64_t          unk18[2];            // 18
    bool                   areBindablesCached;  // 28
};
static_assert(sizeof(hkbBindable) == 0x30, "hkbBindable size");

class hkbNode : public hkbBindable
{
public:
    enum class CloneState : std::uint8_t
    {
        kDefault = 0,
        kTemplate = 1,
        kClone = 2,
        kShareable = 3
    };

    // Only the name needs releasing here.
    ~hkbNode() override = default;                                       // 00
    virtual void Activate(const hkbContext& a_context);                  // 04
    virtual void Update(const hkbContext& a_context, float a_timestep);  // 05
    virtual void Unk_06();                                               // 06
    virtual void Deactivate(const hkbContext& a_context);                // 07
    virtual void Unk_08();                                               // 08
    virtual void Unk_09();                                               // 09
    virtual bool Unk_0A(hkStringPtr& a_message);                         // 0A

    std::uint64_t userData;    // 30
    hkStringPtr   name;        // 38
    std::uint16_t id;          // 40
    CloneState    cloneState;  // 42
};
static_assert(offsetof(hkbNode, name) == 0x38, "hkbNode::name offset");
static_assert(offsetof(hkbNode, cloneState) == 0x42, "hkbNode::cloneState offset");
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

class hkbModifier : public hkbNode
{
public:
    // Nothing of its own to release.
    ~hkbModifier() override = default;  // 00

    std::uint8_t unk48;  // 48
};
static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier size");

class BSLimbIKModifier : public hkbModifier
{
public:
    bool Unk_0A(hkStringPtr& a_message) override;  // 0A, 0xbb8880

    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::int16_t  unk58;  // 58
    std::int16_t  unk5A;  // 5A
    std::uint32_t unk5C;  // 5C
    std::uint32_t unk60;  // 60
    std::uint32_t unk64;  // 64
    std::uint32_t unk68;  // 68
    void*         unk70;  // 70
};
static_assert(offsetof(BSLimbIKModifier, unk58) == 0x58, "BSLimbIKModifier::unk58 offset");
static_assert(offsetof(BSLimbIKModifier, unk5A) == 0x5A, "BSLimbIKModifier::unk5A offset");
static_assert(sizeof(BSLimbIKModifier) == 0x78, "BSLimbIKModifier size");

// The messages for a bad setting.
extern const char g_message1a047d0[];
extern const char g_message1a04820[];
