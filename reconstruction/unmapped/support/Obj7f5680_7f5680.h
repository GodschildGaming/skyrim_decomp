// Source exposure: mixed (community headers; repo unit NiPointer with its sibling credits; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (similar body: NiPointer::operator=)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (similar body: NiRefObject::IncRefCount)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (similar body: NiRefObject::IncRefCount)
// Held7f5680, Obj7f5680, Obj7f5680::Obj7f5680, Obj7f5680::Clear, Handle7f5680, Handle7f5680::Handle7f5680, value, unk00, unk01, unk02, unk04, unk08, unk10, unk18, unk20, unk28, unk30, unk38, g_invalidRefHandle219e55c: GUESS(low)
// NiRefObject, NiPointer, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::IncRefCount, NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiRefObject::IncRefCount, NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Adapted bodies: NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer::~NiPointer and NiPointer::operator= come with the included NiPointer header (community bodies and the Sibling source lines); the methods of this unit adapt none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

// The handle value that names no reference.
extern std::uint32_t g_invalidRefHandle219e55c;

// A reference handle; its constructor stores zero.
struct Handle7f5680
{
    Handle7f5680() : value(0) {}

    std::uint32_t value;
};

// The pointee of the third held pointer, taken to be another class than the other two: the image has a separate release function for it.
class Held7f5680 : public NiRefObject
{
};

// An owner of three held objects and a handle; its class is not identified.
class Obj7f5680
{
public:
    Obj7f5680();  // compared: 0x7f5680

    // Drops the held objects, sets the other fields to false or zero, and stores g_invalidRefHandle219e55c in the handle.
    void Clear()
    {
        unk10 = nullptr;
        unk20 = nullptr;
        unk28 = 0;
        unk38.value = g_invalidRefHandle219e55c;
        unk00 = false;
        unk02 = false;
        unk04 = 0;
        unk08 = 0;
        unk18 = nullptr;
        unk01 = false;
        unk30 = 0;
    }

    bool unk00;
    bool unk01;
    bool unk02;
    std::uint32_t unk04;
    std::uint32_t unk08;
    NiPointer<NiRefObject> unk10;
    NiPointer<NiRefObject> unk18;
    NiPointer<Held7f5680> unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    Handle7f5680 unk38;
};
static_assert(offsetof(Obj7f5680, unk38) == 0x38, "handle at 0x38");
