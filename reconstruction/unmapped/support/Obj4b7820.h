// Source exposure: mixed (CrashLogger PDB names; community declarations and Fallout sibling material in the included headers, only declarations used; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4b7820, Obj4b7820::Function4b7820, g_unk4b7820_0, Member0_4b7820, Calleeeeb7a0, g_unk4b7820_1, Callee4b7c60, Callee4b7de0, local, a_arg1, Obj4b7820::unk00, Obj4b7820::unk08, Obj4b7820::unk10, Obj4b7820::unk18, Obj4b7820::unk20, Obj4b7820::unk24, Obj4b7820::unk25, Obj4b7820::unk26, Obj4b7820::unk28, Obj4b7820::unk30, Obj4b7820::unk38, Obj4b7820::unk40, Obj4b7820::unk48, Obj4b7820::unk50, Obj4b7820::unk58, Obj4b7820::unk70, Obj4b7820::unk88, PtrA4b7820, PtrA4b7820::unk00, PtrA4b7820::unk08, PtrA4b7820::unk10, PtrA4b7820::unk18, PtrA4b7820::unk20, PtrA4b7820::unk28, PtrA4b7820::unk30, PtrA4b7820::unk38, PtrA4b7820::unk40, PtrA4b7820::unk48, PtrA4b7820::unk50, PtrB4b7820, PtrB4b7820::Vfunc00, PtrB4b7820::Vfunc01, PtrB4b7820::Vfunc02, PtrB4b7820::Vfunc03, PtrB4b7820::Vfunc04, PtrB4b7820::Vfunc05, PtrB4b7820::Vfunc06, PtrB4b7820::Vfunc07, PtrB4b7820::Vfunc08, PtrB4b7820::Vfunc09, PtrB4b7820::Vfunc0A, PtrB4b7820::Vfunc0B, PtrB4b7820::Vfunc0C, PtrB4b7820::Vfunc0D, PtrB4b7820::Vfunc0E, PtrB4b7820::Vfunc0F, PtrB4b7820::Vfunc10, PtrB4b7820::Vfunc11, PtrB4b7820::Vfunc12, PtrB4b7820::Vfunc13, PtrB4b7820::Vfunc14, PtrB4b7820::Vfunc15, PtrB4b7820::Vfunc16, PtrB4b7820::Vfunc17, PtrB4b7820::Vfunc18, PtrB4b7820::Vfunc19, PtrB4b7820::Vfunc1A, PtrB4b7820::Vfunc1B, PtrB4b7820::Vfunc1C, PtrB4b7820::Vfunc1D, PtrB4b7820::Vfunc1E, PtrB4b7820::Vfunc1F, PtrB4b7820::Vfunc20, PtrB4b7820::Vfunc21, PtrB4b7820::Vfunc22, PtrB4b7820::Vfunc23, PtrB4b7820::Vfunc24, PtrB4b7820::Vfunc25, Local4b7820, Local4b7820::unk00, Local4b7820::unk04, PtrC4b7820, PtrC4b7820::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
// Entry4b7de0, Entry4b7de0::rotate, Entry4b7de0::unk24, Entry4b7de0::target, Entry4b7de0::offset, Entry4b7de0::unk34: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../gamebryo/nimain/NiAVObject.h"

class Obj4b7820;
struct PtrA4b7820;
struct PtrB4b7820;
struct Local4b7820;
struct PtrC4b7820;

struct Member0_4b7820
{
};

// A saved rotation and height offset for one node.
struct Entry4b7de0
{
    NiMatrix3 rotate;      // 00
    std::uint32_t unk24;   // 24
    NiAVObject* target;    // 28
    float offset;          // 30
    std::uint32_t unk34;   // 34
};
static_assert(sizeof(Entry4b7de0) == 0x38, "Entry4b7de0 size");

struct PtrA4b7820
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    PtrC4b7820* unk50;  // 50
};

struct PtrB4b7820
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D();  // 0D
    virtual void Vfunc0E();  // 0E
    virtual void Vfunc0F();  // 0F
    virtual void Vfunc10();  // 10
    virtual void Vfunc11();  // 11
    virtual void Vfunc12();  // 12
    virtual void Vfunc13();  // 13
    virtual void Vfunc14();  // 14
    virtual void Vfunc15();  // 15
    virtual void Vfunc16();  // 16
    virtual void Vfunc17();  // 17
    virtual void Vfunc18();  // 18
    virtual void Vfunc19();  // 19
    virtual void Vfunc1A();  // 1A
    virtual void Vfunc1B();  // 1B
    virtual void Vfunc1C();  // 1C
    virtual void Vfunc1D();  // 1D
    virtual void Vfunc1E();  // 1E
    virtual void Vfunc1F();  // 1F
    virtual void Vfunc20();  // 20
    virtual void Vfunc21();  // 21
    virtual void Vfunc22();  // 22
    virtual void Vfunc23();  // 23
    virtual void Vfunc24();  // 24
    virtual void Vfunc25(Local4b7820*);  // 25

};

struct Local4b7820
{
    float unk00;  // 00
    std::uint32_t unk04;  // 04
};

struct PtrC4b7820
{
    std::uint64_t unk00;  // 00
};

extern Member0_4b7820 g_unk4b7820_0;
extern float g_unk4b7820_1;

PtrA4b7820* Calleeeeb7a0(PtrB4b7820*, Member0_4b7820*);  // callee at 0xeeb7a0, declared only
void Callee4b7c60(Obj4b7820*, BSTArray<Entry4b7de0>*);  // callee at 0x4b7c60, declared only
void Callee4b7de0(Obj4b7820*);  // callee at 0x4b7de0, defined in FreeFunction_4b7de0.cpp

// A partial view of the class that owns the function.
class Obj4b7820
{
public:
    std::uint32_t Function4b7820(float a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    float unk20;  // 20
    std::uint8_t unk24;  // 24
    std::uint8_t unk25;  // 25
    std::uint16_t unk26;  // 26
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    BSTArray<Entry4b7de0> unk58;  // 58
    BSTArray<Entry4b7de0> unk70;  // 70
    PtrB4b7820* unk88;  // 88
};
