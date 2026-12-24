// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore: EXE_RTTI
// _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Source, unk00, CountedBase, Base1a29ef0, Memberd6dcf0, Memberd03aa0, ScaleformObject1a29d68, unk10, unk18, unk20, unk24, unk28, unk30, unk38, unk58, unk70, unk78, unk80, unk88, unk8C, unk94: GUESS(low); offsets and sizes are from the listing
// ScaleformObject1a29d68 stands for a class whose table has no type information; the name is made up
// CountedBase, Base1a29ef0: the split into two bases is a guess
#pragma once

#include <cstddef>
#include <cstdint>

// What the object is built from; only the members read here are declared.
struct Source
{
    std::uint32_t unk00;  // 00
};

// Has a table of its own at 0x1a29ef0; nothing names it.
class Base1a29ef0
{
public:
    Base1a29ef0()
    {}
    virtual ~Base1a29ef0();
};

class Memberd6dcf0
{
public:
    Memberd6dcf0();
    ~Memberd6dcf0();

    std::uint8_t unk00[0x20];  // 00
};

class Memberd03aa0
{
public:
    Memberd03aa0();
    ~Memberd03aa0();

    std::uint8_t unk00[0x18];  // 00
};

class GRefCountImplCore
{
public:
    GRefCountImplCore() :
        _refCount(1)
    {}
    virtual ~GRefCountImplCore();

    // volatile: the community declaration of this count has it.
    volatile std::uint32_t _refCount;  // 08
};

class CountedBase : public GRefCountImplCore
{
public:
    CountedBase() :
        unk10(nullptr)
    {}
    ~CountedBase() override;

    void* unk10;  // 10
};

class ScaleformObject1a29d68 : public CountedBase, public Base1a29ef0
{
public:
    ScaleformObject1a29d68(void* a_arg1, const Source& a_arg2);
    ~ScaleformObject1a29d68() override;

    std::uint32_t unk20;  // 20
    std::int32_t  unk24;  // 24
    void*         unk28;  // 28
    void*         unk30;  // 30
    Memberd6dcf0  unk38;  // 38
    Memberd03aa0  unk58;  // 58
    void*         unk70;  // 70
    void*         unk78;  // 78
    void*         unk80;  // 80
    std::uint32_t unk88;  // 88
    std::uint8_t  unk8C[0x8];  // 8C
    std::uint32_t unk94;  // 94
};
