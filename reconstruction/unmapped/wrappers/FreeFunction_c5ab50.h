// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xc5ab70 (reconstruction/unmapped/wrappers/FreeFunction_c5ab70.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Functionc5ab50, Hostc5ab50, Interfacec5ab50, target, field08: GUESS(low) STANDIN
// Slot000, Slot001, Slot002, Slot003, Slot004, Slot005, Slot006, Slot007, Slot008, Slot009, Slot00A, Slot00B, Slot00C, Slot00D, Slot00E, Slot00F, Slot010, Slot011, Slot012, Slot013, Slot014, Slot015, Slot016: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfacec5ab50
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual void Slot00A();
    virtual void Slot00B();
    virtual void Slot00C();
    virtual void Slot00D();
    virtual void Slot00E();
    virtual void Slot00F();
    virtual void Slot010();
    virtual void Slot011();
    virtual void Slot012();
    virtual void Slot013();
    virtual void Slot014();
    virtual void Slot015();
    virtual void Slot016(std::uint64_t a_field, void* a_arg);
};

struct Hostc5ab50
{
    Interfacec5ab50* target;   // 00
    std::uint64_t field08;  // 08
};
static_assert(offsetof(Hostc5ab50, field08) == 0x8, "field08 offset");

void Functionc5ab50(Hostc5ab50* a_host, void* const* a_arg);  // compared: 0xc5ab50
