// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RegisterIfParent198570, RegisteredObject198570, GetRTTI, childSlots, ObjectRegistry_198570, Add, TypeInfo198570: GUESS(low) STANDIN
// g_registeredType198570, g_objectRegistry198570: GUESS(low); the globals at 0x33D3CD8 and 0x219E5D8
// Unk00, Unk01, unk008, unk110: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// Opaque to this function, which only compares its address.
struct TypeInfo198570;

// guess: a scene node. Its base part ends at 0x110 and the array of its children follows.
class RegisteredObject198570
{
public:
    virtual void                  Unk00();
    virtual void                  Unk01();
    virtual const TypeInfo198570* GetRTTI();  // 02

    std::uint8_t  unk008[0x108];  // 008
    std::uint8_t  unk110[0x14];   // 110
    std::uint16_t childSlots;       // 124
};
static_assert(offsetof(RegisteredObject198570, childSlots) == 0x124, "childSlots offset");

// Only this function is known. No data members: partial view of ObjectRegistry_198570.
class ObjectRegistry_198570
{
public:
    void Add(RegisteredObject198570* a_object);  // callee at 0x43E4F0
};

extern const TypeInfo198570   g_registeredType198570;  // 0x33D3CD8
extern ObjectRegistry_198570* g_objectRegistry198570;  // 0x219E5D8

void RegisterIfParent198570(void* a_unused, RegisteredObject198570* a_object);
