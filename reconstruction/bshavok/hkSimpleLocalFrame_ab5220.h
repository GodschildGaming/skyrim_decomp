// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkLocalFrame, hkSimpleLocalFrame: EXE_RTTI STANDIN; only what these functions need is declared
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, GetNumChildFrames, GetChildFrame, Unk0C, Unk0D, GetDescendants: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkLocalFrame : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual std::int32_t  GetNumChildFrames() const;
    virtual hkLocalFrame* GetChildFrame(std::int32_t a_index) const;
    virtual void          Unk0C();
    virtual void          Unk0D();
    virtual void          GetDescendants(hkArray<const hkLocalFrame*>& a_descendantsOut, hkMemoryAllocator& a_allocator) const;
};

class hkSimpleLocalFrame : public hkLocalFrame
{
public:
    void GetDescendants(hkArray<const hkLocalFrame*>& a_descendantsOut, hkMemoryAllocator& a_allocator) const override;
};
