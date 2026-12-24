// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore: EXE_RTTI
// _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this constructor needs is declared
// _data, ScaleformObject1a279c8, unk10, unk18, unk20: GUESS(low); offsets and sizes are from the listing
// ScaleformObject1a279c8 stands for a class whose table has no type information; the name is made up
#pragma once

#include <cstddef>
#include <cstdint>

class GString
{
public:
    GString();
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

class ScaleformObject1a279c8 : public GRefCountImplCore
{
public:
    ScaleformObject1a279c8();
    ~ScaleformObject1a279c8() override;

    std::uint32_t unk10;  // 10
    void*         unk18;  // 18
    GString       unk20;  // 20
};
