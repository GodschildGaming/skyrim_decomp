// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione252e0, EntryA_e252e0, EntryB_e252e0, Allocator_e252e0, ChildObj_e252e0, Owner_e252e0, g_vtableA_e252e0, g_vtableB_e252e0, g_allocator_e252e0, DestroyEntryA_e03a50, Unregister_df1ac0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EntryA_e252e0 {
    std::uint8_t unk00[0x38];
};
static_assert(sizeof(EntryA_e252e0) == 0x38, "EntryA_e252e0 size mismatch");

struct EntryB_e252e0 {
    virtual ~EntryB_e252e0();
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(EntryB_e252e0) == 0x20, "EntryB_e252e0 size mismatch");

struct Allocator_e252e0 {
    virtual void Vfunc00();
    virtual void Vfunc01();
    virtual void Vfunc02();
    virtual void Vfunc03();
    virtual void Vfunc04();
    virtual void Vfunc05();
    virtual void Vfunc06();
    virtual void Vfunc07();
    virtual void Vfunc08();
    virtual void Vfunc09();
    virtual void Vfunc10();
    virtual void Vfunc11();
    virtual void Vfunc12(void* block);
};

struct ChildObj_e252e0 {
    virtual ~ChildObj_e252e0();
};

struct Owner_e252e0 {
    const void* vtable;
    std::uint8_t unk08[0x18];
    void* registry;
    std::uint8_t unk28[0x08];
    ChildObj_e252e0* child;
    std::uint8_t unk38[0x10];
    EntryA_e252e0* arrayA;
    EntryB_e252e0* arrayB;
    std::uint32_t countA;
    std::uint32_t countB;
};
static_assert(offsetof(Owner_e252e0, vtable) == 0x00, "Owner_e252e0::vtable offset mismatch");
static_assert(offsetof(Owner_e252e0, registry) == 0x20, "Owner_e252e0::registry offset mismatch");
static_assert(offsetof(Owner_e252e0, child) == 0x30, "Owner_e252e0::child offset mismatch");
static_assert(offsetof(Owner_e252e0, arrayA) == 0x48, "Owner_e252e0::arrayA offset mismatch");
static_assert(offsetof(Owner_e252e0, arrayB) == 0x50, "Owner_e252e0::arrayB offset mismatch");
static_assert(offsetof(Owner_e252e0, countA) == 0x58, "Owner_e252e0::countA offset mismatch");
static_assert(offsetof(Owner_e252e0, countB) == 0x5C, "Owner_e252e0::countB offset mismatch");

extern const void* const g_vtableA_e252e0[];
extern const void* const g_vtableB_e252e0[];
extern Allocator_e252e0* g_allocator_e252e0;

void DestroyEntryA_e03a50(EntryA_e252e0* entry);
void Unregister_df1ac0(void* registry, Owner_e252e0* owner);
void Functione252e0(Owner_e252e0* self);
