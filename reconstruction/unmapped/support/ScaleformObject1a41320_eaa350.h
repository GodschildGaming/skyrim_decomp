// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore: EXE_RTTI
// GStringDH, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this constructor needs is declared
// _data, ScaleformObject1a41320, Functioneaacf0, unk10, unk18, unk28: GUESS(low); offsets and sizes are from the listing
// ScaleformObject1a41320 stands for a class whose table has no type information; the name is made up
#pragma once

#include <cstddef>
#include <cstdint>

// A string together with the heap it belongs to.
class GStringDH;

class GString
{
public:
    GString(const GStringDH& a_arg1);
    ~GString();

    const char* _data;  // 00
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

class ScaleformObject1a41320 : public GRefCountImplCore
{
public:
    ScaleformObject1a41320(const GStringDH& a_arg1, std::uint32_t a_arg2);
    ~ScaleformObject1a41320() override;

    void Functioneaacf0();

    GString       unk10;  // 10
    std::uint8_t  unk18[0x10];  // 18
    std::uint32_t unk28;  // 28
};
