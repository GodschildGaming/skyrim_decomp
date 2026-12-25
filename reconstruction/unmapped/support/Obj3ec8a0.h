// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj3ec8a0, Obj3ec8a0::Obj3ec8a0, Obj3ec8a0::unk00, Obj3ec8a0::unk04, Obj3ec8a0::unk08, Obj3ec8a0::unk10, Obj3ec8a0::unk18, Obj3ec8a0::unk20, Obj3ec8a0::unk28, Obj3ec8a0::unk30, Obj3ec8a0::unk38, Obj3ec8a0::unk40, TypeName3ec8a0, TypeName3ec8a0::TypeName3ec8a0, TypeName3ec8a0::unk00: GUESS(low) STANDIN
// ClassTypeLeaf17eed0, ClassTypeLeaf17eed0::QClassType, kUnk04Start3ec8a0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../bscore/BSFixedString.h"

// The owner of the type name; its own header declares a different string type, so it is repeated here.
class ClassTypeLeaf17eed0
{
public:
    static const BSFixedString& QClassType();  // callee at 0x17eed0
};

// Holds the class type name.
struct TypeName3ec8a0
{
    // Copies the type name.
    TypeName3ec8a0() : unk00(ClassTypeLeaf17eed0::QClassType()) {}

    BSFixedString unk00;  // 00
};

// An object that starts with a name and empty slots.
class Obj3ec8a0
{
public:
    Obj3ec8a0();  // compared: 0x3ec8a0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    void* unk08;          // 08
    bool unk10;           // 10
    void* unk18;          // 18
    bool unk20;           // 20
    TypeName3ec8a0 unk28;  // 28
    void* unk30;           // 30
    void* unk38;           // 38
    void* unk40;           // 40
};
