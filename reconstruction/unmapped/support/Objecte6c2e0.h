// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Countede6c0e0, Sourcee6c0e0, Holdere6c0e0: declared in unmapped/support/Objecte6c0e0.h
// Parameterse6c6a0: declared in unmapped/support/FreeFunction_e6c6a0.h
// Seconde6c2e0, Seconde6c2e0::Slot00, Objecte6c2e0, Valuese6c2e0, first, second, third, fourth, source, parameters, a_source, a_parameters, a_first, a_second, a_third, a_fourth: GUESS(low) STANDIN; the owner class has no type information in the image
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_e6c6a0.h"
#include "Objecte6c0e0.h"

// The second base.
class Seconde6c2e0
{
public:
    virtual void Slot00() = 0;  // 00
};

// The object's own copy of the four values.
struct Valuese6c2e0
{
    Valuese6c2e0(unsigned a_first, unsigned a_second, unsigned a_third, unsigned a_fourth) :
        first(a_first),
        second(a_second),
        third(a_third),
        fourth(a_fourth)
    {
    }

    unsigned first;   // 00
    unsigned second;  // 04
    unsigned third;   // 08
    unsigned fourth;  // 0C
};
static_assert(sizeof(Valuese6c2e0) == 0x10, "Valuese6c2e0 size");

class Objecte6c2e0 : public Countede6c0e0, public Seconde6c2e0
{
public:
    Objecte6c2e0(Sourcee6c0e0* a_source, const Parameterse6c6a0& a_parameters);
    ~Objecte6c2e0() override;  // not compared; the deleting destructor is at 0xe6c620

    void Slot00() override;

    Holdere6c0e0 source;      // 18
    Valuese6c2e0 parameters;  // 20
};
static_assert(sizeof(Objecte6c2e0) == 0x30, "Objecte6c2e0 size");
