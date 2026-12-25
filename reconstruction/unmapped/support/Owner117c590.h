// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Page117c590, Owner117c590: GUESS(low) STANDIN
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, unk008, Function117c590, a_index, unk888, unk8B0, guard, Get, unk140, unk148, unk150, unk158, unk160, unk168: GUESS(low)
#pragma once

#include "unmapped/support/Owner117c430.h"

#include <cstdint>

class Page117c590
{
public:
    virtual void Unk_00();            // 00
    virtual void Unk_01();            // 01
    virtual void Unk_02();            // 02
    virtual void Unk_03();            // 03
    virtual void Unk_04();            // 04
    virtual void Unk_05();            // 05
    virtual void Unk_06();            // 06
    virtual void Unk_07();            // 07
    virtual void Unk_08();            // 08
    virtual void Unk_09();            // 09
    virtual void Unk_0A();            // 0A
    virtual void Unk_0B();            // 0B
    // noexcept: the exception data of 0x117c590 has no entry for this call
    virtual void* Unk_0C() noexcept;  // 0C

    std::uint8_t unk008[0x138];  // 008
    Heap117c430* unk140;         // 140
    std::uint64_t unk148;        // 148
    std::uint64_t unk150;        // 150
    std::uint64_t unk158;        // 158
    std::uint64_t unk160;        // 160
    std::uint8_t unk168[0x720];  // 168
};

class Owner117c590 : public Page117c590
{
public:
    bool Function117c590(std::uint64_t a_index);

    // the first page is the object itself
    Page117c590* Get(std::uint64_t a_index)
    {
        const Guard117c430 guard(unk888);
        if (!a_index) {
            return this;
        }
        return unk8B0[a_index - 1];
    }

    Lock117c430 unk888;    // 888
    Page117c590** unk8B0;  // 8B0
};
