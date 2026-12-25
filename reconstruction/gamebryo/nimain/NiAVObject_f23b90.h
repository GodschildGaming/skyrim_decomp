// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation).
// Code origin: declarations follow the cited siblings; slots and offsets come from the pinned image listing. One shared partial view of the scene graph for the units that include it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_b_o2.cpp:731
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_7_f2.cpp:251
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c298c0.cpp:1
// Adapted bodies: NiIsKindOf and the small accessors of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// NiRTTI, GetBaseRTTI, m_pcName, m_pkBaseRTTI, NiIsKindOf: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiRefObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in gamebryo/nimain/NiPointer.h
// RemoveExtraData, Clone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ToEulerAnglesXYZ, BSFixedString, m_kWorldBound: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CreateClone, NiCloningProcess: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiObject, GetRTTI, IsNode, IsGeometry, NiObjectNET, GetControllers, m_spControllers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiMatrix3, NiTransform, m_pEntry, m_Rotate, m_Translate, m_fScale: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiAVObject, NiCollisionObject, m_spCollisionObject, m_pkParent, m_kLocal, m_kWorld, NiProperty: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiTimeController, GetNext, m_usFlags, m_fFrequency, m_fPhase, m_fLoKeyTime, m_fHiKeyTime, m_fStartTime, m_fLastTime, m_fWeightedLastTime, m_fScaledTime, m_pkTarget, m_spNext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSGeometry, m_spProperties, NiTObjectArray, GetSize, GetAt, m_pBase, m_usMaxSize, m_usSize, NiNode, m_kChildren: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_pkSceneObject: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// extraData, unk04, unk05, unk06, unk08, unk09, unk0A, unk0B, unk0C, unk0D, unk0E, unk0F, unk10, unk11, unk12, unk13, unk14, unk15, unk16: GUESS(low) STANDIN
// name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetChildAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unk18, unk19, unk1A, unk1B, unk1C, unk1D, unk1E, unk1F, unk20, unk21, unk22, unk23, unk24, unk25, unk26, unk27, unk28, unk29, unk2A, unk2B, unk2C, unk2D, unk2E: GUESS(low) STANDIN
// unk38, unkB0, unkF4, unk110: GUESS(low) STANDIN
// Adapted bodies: GetAt follows momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_b_o2.cpp:731 (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTObjectArray.h:51 resembles GetAt (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; comments there attribute that text to an SDK).
// The sources cited next have a body of the same shape as GetAt.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:200
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140192910.cpp:215
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiBound_efeca0.h"
#include "NiPoint3_f23b90.h"
#include "NiPointer.h"

class BSFixedString;
class BSGeometry;
class NiCloningProcess;
class NiCollisionObject;
class NiNode;
class NiObjectNET;
class NiTimeController;

// Run-time type information: a name and the record of the base class.
class NiRTTI
{
public:
    const NiRTTI* GetBaseRTTI() const { return m_pkBaseRTTI; }

    const char*   m_pcName;      // 00
    const NiRTTI* m_pkBaseRTTI;  // 08
};

// The base class of the scene objects; the reference count comes from NiRefObject.
class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       IsNode();         // 03
    virtual void          unk04();          // 04
    virtual void          unk05();          // 05
    virtual void          unk06();          // 06
    virtual BSGeometry*   IsGeometry();     // 07
    virtual void          unk08();          // 08
    virtual void          unk09();          // 09
    virtual void          unk0A();          // 0A
    virtual void          unk0B();          // 0B
    virtual void          unk0C();          // 0C
    virtual void          unk0D();          // 0D
    virtual void          unk0E();          // 0E
    virtual void          unk0F();          // 0F
    virtual void          unk10();          // 10
    virtual void          unk11();          // 11
    virtual void          unk12();          // 12
    virtual void          unk13();          // 13
    virtual void          unk14();          // 14
    virtual void          unk15();          // 15
    virtual void          unk16();          // 16
    virtual NiObject*     CreateClone(NiCloningProcess& a_cloning);  // 17
    virtual void          unk18();          // 18
    virtual void          unk19();          // 19
    virtual void          unk1A();          // 1A
    virtual void          unk1B();          // 1B
    virtual void          unk1C();          // 1C
    virtual void          unk1D();          // 1D
    virtual void          unk1E();          // 1E
    virtual void          unk1F();          // 1F
    virtual void          unk20();          // 20
    virtual void          unk21();          // 21
    virtual void          unk22();          // 22
    virtual void          unk23();          // 23
    virtual void          unk24();          // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// Whether an object's class is the given one or derives from it.
inline bool NiIsKindOf(const NiRTTI* a_type, const NiObject* a_object)
{
    if (!a_object)
    {
        return false;
    }
    const NiRTTI* type = a_object->GetRTTI();
    while (type)
    {
        if (type == a_type)
        {
            return true;
        }
        type = type->GetBaseRTTI();
    }
    return false;
}

class NiTimeController : public NiObject
{
public:
    virtual void unk25();  // 25
    virtual void unk26();  // 26
    virtual void unk27();  // 27
    virtual void unk28();  // 28
    virtual void unk29();  // 29
    virtual void unk2A();  // 2A
    virtual void unk2B();  // 2B
    virtual void unk2C();  // 2C
    virtual void unk2D();  // 2D
    virtual void unk2E();  // 2E

    NiTimeController* GetNext() const { return m_spNext; }

    std::uint16_t               m_usFlags;           // 10
    float                       m_fFrequency;        // 14
    float                       m_fPhase;            // 18
    float                       m_fLoKeyTime;        // 1C
    float                       m_fHiKeyTime;        // 20
    float                       m_fStartTime;        // 24
    float                       m_fLastTime;         // 28
    float                       m_fWeightedLastTime; // 2C
    float                       m_fScaledTime;       // 30
    NiObjectNET*                m_pkTarget;          // 38
    NiPointer<NiTimeController> m_spNext;            // 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class NiObjectNET : public NiObject
{
public:
    NiTimeController* GetControllers() const { return m_spControllers; }

    const char*                 name;             // 10
    NiPointer<NiTimeController> m_spControllers;  // 18
    void*                       extraData[2];     // 20
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiProperty : public NiObjectNET
{
};

class NiMatrix3
{
public:
    // The three angles of the rotation; false when they are not unique.
    bool ToEulerAnglesXYZ(float& a_xAngle, float& a_yAngle, float& a_zAngle) const;  // callee at 0xeddc30

    float m_pEntry[3][3];  // 00
};

class NiTransform
{
public:
    NiMatrix3 m_Rotate;     // 00
    NiPoint3  m_Translate;  // 24
    float     m_fScale;     // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiAVObject : public NiObjectNET
{
public:
    NiAVObject* Clone();                               // callee at 0xedc850
    // Removes the extra data of a name; false when there is none.
    bool RemoveExtraData(const BSFixedString& a_key);  // callee at 0xeeaf80

    NiNode*                      m_pkParent;           // 30
    std::uint8_t                 unk38[0x8];           // 38
    NiPointer<NiCollisionObject> m_spCollisionObject;  // 40
    NiTransform                  m_kLocal;             // 48
    NiTransform                  m_kWorld;             // 7C
    std::uint8_t                 unkB0[0x34];          // B0
    NiBound                      m_kWorldBound;        // E4
    std::uint8_t                 unkF4[0x1C];          // F4
};
static_assert(offsetof(NiAVObject, m_kWorld) == 0x7C, "NiAVObject::m_kWorld offset");
static_assert(offsetof(NiAVObject, m_kWorldBound) == 0xE4, "NiAVObject::m_kWorldBound offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiCollisionObject : public NiObject
{
public:
    NiAVObject* m_pkSceneObject;  // 10
};

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t          unk110[0x10];       // 110
    NiPointer<NiProperty> m_spProperties[2];  // 120
};
static_assert(offsetof(BSGeometry, m_spProperties) == 0x120, "BSGeometry::m_spProperties offset");

template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();

    std::uint16_t GetSize() const { return m_usSize; }
    T&            GetAt(std::uint32_t a_index) const { return m_pBase[a_index]; }

    T*            m_pBase;      // 08
    std::uint16_t m_usMaxSize;  // 10
    std::uint16_t m_usSize;     // 12, one past the last used entry
    std::uint8_t  unk14[0x4];   // 14
};

class NiNode : public NiAVObject
{
public:
    // The child at a place, or null past the last used place.
    NiAVObject* GetChildAt(std::uint32_t a_index) const
    {
        return m_kChildren.m_usSize > a_index ? m_kChildren.m_pBase[a_index]._ptr : nullptr;
    }

    NiTObjectArray<NiPointer<NiAVObject>> m_kChildren;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");
