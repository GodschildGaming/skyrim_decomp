// Source exposure: mixed (bscore/AutoMemContext.h; compared function from the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner5055f0, Manager3203540, g_manager3203540, ReleaseHandle, unk00, handle08, unk10, flag11, Unk_00 to Unk_37: GUESS(low) STANDIN; g_manager3203540 is not yet defined in this repository
// AutoMemContext: from bscore/AutoMemContext.h, labelled there (included by the .cpp)
// a_handle, context: GUESS(low) STANDIN; placeholder names
// Release: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: the object behind the global pointer; only the virtual function the unit calls is named, the slots before it
// are placeholders.
class Manager3203540
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    // Not reconstructed here; guess: acts on the handle it is given.
    virtual void ReleaseHandle(void* a_handle);  // 38
};

// The manager the owner's handle is passed to, when one exists.
extern Manager3203540* g_manager3203540;

// guess: an object holding a handle and a flag; only what the unit uses is declared.
class Owner5055f0
{
public:
    // When a handle is held, passes it to the manager (if there is one) in allocation context 0x58; clears the flag in
    // every case.
    void Release();

    std::uint64_t unk00;     // 00
    void*         handle08;  // 08
    std::uint8_t  unk10;     // 10
    std::uint8_t  flag11;    // 11
};
