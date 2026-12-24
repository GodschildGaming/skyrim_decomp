// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiRTTI_2e6190, name, baseRTTI, IsKindOf_2e6190, g_removedType_2e6190, a_object, a_rtti: GUESS(low)
// NiAVObject_2e6190, NiNode_2e6190, GetRTTI, AsNode, DetachChildAt, children, childCapacity, childCount, a_index: GUESS(low)
// RemoveNodesOfType_2e6190, a_node: GUESS(low)
// Slot00, Slot01, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39: GUESS(low); virtual slots with unknown purposes
// unk008, unk010: GUESS(low); named by offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// The run-time type of a scene object.
struct NiRTTI_2e6190
{
    const char*          name;      // 00
    const NiRTTI_2e6190* baseRTTI;  // 08
};

extern const NiRTTI_2e6190 g_removedType_2e6190;  // 0x3327880

class NiNode_2e6190;

// An object of the scene. No data members: partial view of NiAVObject_2e6190.
class NiAVObject_2e6190
{
public:
    virtual void                 Slot00();
    virtual void                 Slot01();
    virtual const NiRTTI_2e6190* GetRTTI();  // 02
    virtual NiNode_2e6190*       AsNode();   // 03
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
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
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
};

// Partial view of NiNode_2e6190: its children.
class NiNode_2e6190 : public NiAVObject_2e6190
{
public:
    virtual void DetachChildAt(std::uint32_t a_index);  // 3A

    std::uint64_t   unk008;         // 008
    std::uint64_t   unk010[33];     // 010
    NiAVObject_2e6190** children;   // 118
    std::uint16_t   childCapacity;  // 120
    std::uint16_t   childCount;     // 122
};
static_assert(offsetof(NiNode_2e6190, childCount) == 0x122, "childCount offset");

// Whether an object has a type or one derived from it.
inline bool IsKindOf_2e6190(NiAVObject_2e6190* a_object, const NiRTTI_2e6190* a_rtti)
{
    for (const NiRTTI_2e6190* rtti = a_object->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
        if (rtti == a_rtti) {
            return true;
        }
    }
    return false;
}

void RemoveNodesOfType_2e6190(NiNode_2e6190* a_node);
