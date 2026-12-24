// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class names from the executable's RTTI, declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore, GRefCountImplCore::_refCount, GRefCountImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountBaseStatImpl, GRefCountBase, GFile, GFileConstants: EXE_RTTI
// Base, StatType, T: GUESS(low)
// unk0C, Slot01-Slot12: GUESS(low); placeholder names by offset and table slot
#pragma once

#include <cstddef>
#include <cstdint>

class GRefCountImplCore
{
public:
    GRefCountImplCore() : _refCount(1) {}
    virtual ~GRefCountImplCore();  // 00

    // volatile: CommonLibSSE-NG (b93280e, MIT) declares GRefCountImplCore::_refCount volatile, starting at 1
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
};
static_assert(offsetof(GRefCountImplCore, _refCount) == 0x08, "_refCount offset");
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

// The merged declarations of the classes below lack the constructors.
class GRefCountImpl : public GRefCountImplCore
{
public:
    GRefCountImpl();  // compared: 0x121970
};

// Marks a reference counting base with an allocation statistics category.
template <class Base, int StatType>
class GRefCountBaseStatImpl : public Base
{
public:
    GRefCountBaseStatImpl() {}  // compared for GRefCountImpl and category 2: 0x1218e0
};

// The base that a reference counted class T derives from.
template <class T, int StatType>
class GRefCountBase : public GRefCountBaseStatImpl<GRefCountImpl, StatType>
{
public:
    GRefCountBase() {}  // compared for GFile and category 2: 0x121690
};

// The RTTI names this second base of GFile; no member of it is known.
class GFileConstants
{
};

class GFile : public GRefCountBase<GFile, 2>, public GFileConstants
{
public:
    GFile();  // compared: 0x120cf0

    virtual void Slot01() = 0;  // 01
    virtual void Slot02() = 0;  // 02
    virtual void Slot03() = 0;  // 03
    virtual void Slot04() = 0;  // 04
    virtual void Slot05() = 0;  // 05
    virtual void Slot06() = 0;  // 06
    virtual void Slot07() = 0;  // 07
    virtual void Slot08() = 0;  // 08
    virtual void Slot09() = 0;  // 09
    virtual void Slot0A() = 0;  // 0A
    virtual void Slot0B() = 0;  // 0B
    virtual void Slot0C() = 0;  // 0C
    virtual void Slot0D() = 0;  // 0D
    virtual void Slot0E() = 0;  // 0E
    virtual void Slot0F() = 0;  // 0F
    virtual void Slot10() = 0;  // 10
    virtual void Slot11() = 0;  // 11
    virtual void Slot12() = 0;  // 12
};
static_assert(sizeof(GFile) == 0x10, "GFile size");
