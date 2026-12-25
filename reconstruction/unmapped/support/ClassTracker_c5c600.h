// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ClassTracker_c5c600::SetParent, ClassTracker_c5c600, TrackedClass_c5c600, ParentInfo_c5c600, UpdateDerived_c5c600: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Unk00, Unk01, Unk02, Unk03, GetFormerParent, Destroy, unk08, references, parent, object, unk00, registry, a_class, a_parent, a_former, a_flags, a_registry: GUESS(low); classes that hold on to the class they derive from
#pragma once

#include <cstdint>


// Partial view of ParentInfo_c5c600: a counted object that deletes itself through its first slot.
class ParentInfo_c5c600
{
public:
    virtual void Destroy(int a_flags);  // 00

    std::uint32_t unk08;       // 08
    std::int32_t  references;  // 0C
};

struct ClassHandle_c5c600;
struct ParentHandle_c5c600;

// Partial view of TrackedClass_c5c600: the class it derives from.
class TrackedClass_c5c600
{
public:
    virtual void  Unk00();
    virtual void  Unk01();
    virtual void  Unk02();
    virtual void  Unk03();
    virtual void* GetFormerParent(ClassHandle_c5c600* a_class, ParentHandle_c5c600* a_parent);  // 04

    std::uint64_t      unk08[4];  // 08
    ParentInfo_c5c600* parent;    // 28
};

// Holds a class.
struct ClassHandle_c5c600
{
    TrackedClass_c5c600* object;  // 00
};

// Holds a parent.
struct ParentHandle_c5c600
{
    ParentInfo_c5c600* object;  // 00
};

void UpdateDerived_c5c600(void* a_registry, void* a_former, TrackedClass_c5c600* a_class);  // callee at 0xc62720

// Partial view of ClassTracker_c5c600: the registry of derived classes.
struct ClassTracker_c5c600
{
    void SetParent(ClassHandle_c5c600* a_class, ParentHandle_c5c600* a_parent);

    std::uint64_t unk00[2];  // 00
    void*         registry;  // 10
};
