// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TypedLoader_b982e0, Load, LoadNamed, VFunc00, VFunc01, VFunc02, VFunc03, VFunc04, VFunc05, a_name, a_registry: GUESS(low); asks the type registry for a class before it works on it
// TypeRegistries_3260f70, GetClassRegistry, g_typeRegistries3260f70: GUESS(low)
// Class_b2f250, Class_aa9bc0, Get: GUESS(low) STANDIN; two classes whose descriptions the loaders use
// Unkab16c0, Functionab16c0: from the included header, labelled there
#pragma once

#include <cstdint>

#include "unmapped/leaves/Unkab16c0_ab16c0.h"

// Gives out the type registry; the merged hkPackfileWriter_c59040.h declares the same object by another function, in slot 05.
class TypeRegistries_3260f70
{
public:
    virtual void  VFunc00();      // 00
    virtual void  VFunc01();      // 01
    virtual void  VFunc02();           // 02
    virtual void* GetClassRegistry();  // 03
};

extern TypeRegistries_3260f70* g_typeRegistries3260f70;  // external: 0x3260f70

// No data members: partial view of Class_b2f250.
struct Class_b2f250
{
    static Unkab16c0* Get();  // callee at 0xb2f250
};

// No data members: partial view of Class_aa9bc0.
struct Class_aa9bc0
{
    static Unkab16c0* Get();  // callee at 0xaa9bc0
};

// No data members: partial view of TypedLoader_b982e0.
template <class Type>
class TypedLoader_b982e0
{
public:
    virtual void VFunc00();                                          // 00
    virtual void VFunc01();                                          // 01
    virtual void VFunc02();                                          // 02
    virtual void VFunc03();                                          // 03
    virtual void VFunc04();                                          // 04
    virtual void VFunc05();                                          // 05
    virtual void LoadNamed(std::uint64_t a_name, void* a_registry);  // 06

    void Load();
};
