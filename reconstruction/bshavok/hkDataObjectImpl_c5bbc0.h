// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataRefCounted, hkDataObjectImpl, hkDataClassImpl: EXE_RTTI STANDIN; only what these functions need is declared
// RemoveReference, memSizeAndFlags, internalReferenceCount, externalReferenceCount, impl: GUESS(low); offsets and sizes are from the listing
// hkDataObject: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkDataRefCounted
{
public:
    // A new object that nobody owns yet.
    hkDataRefCounted() :
        memSizeAndFlags(0xFFFF),
        internalReferenceCount(0),
        externalReferenceCount(0)
    {}
    virtual ~hkDataRefCounted();

    // Gives one count back; the last one deletes the object.
    void RemoveReference()
    {
        if (--externalReferenceCount == 0) {
            delete this;
        }
    }

    std::uint16_t memSizeAndFlags;         // 08
    std::int16_t  internalReferenceCount;  // 0A
    std::int32_t  externalReferenceCount;  // 0C
};

class hkDataObjectImpl : public hkDataRefCounted
{
public:
    ~hkDataObjectImpl() override;
};

class hkDataClassImpl : public hkDataRefCounted
{
public:
    ~hkDataClassImpl() override;
};

class hkDataObject
{
public:
    hkDataObject();                              // callee at 0xc5a8d0
    explicit hkDataObject(hkDataObjectImpl* a_impl);  // callee at 0xc5a8f0
    hkDataObject(const hkDataObject& a_other);   // callee at 0xc5a910
    ~hkDataObject();                             // callee at 0xc5aa10

    hkDataObjectImpl* impl;  // 00
};
