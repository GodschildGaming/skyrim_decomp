// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataArrayImpl, hkDataArrayNative: EXE_RTTI STANDIN; only what these functions need is declared
// AsObject, AsReal, At, unk10, data, size, stride, type: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkDataObjectImpl_c5bbc0.h"

class hkDataArrayImpl : public hkDataRefCounted
{
public:
    ~hkDataArrayImpl() override;
};

class hkDataArrayNative : public hkDataArrayImpl
{
public:
    virtual void* AsObject(std::int32_t a_index) const;
    virtual float AsReal(std::int32_t a_index) const;

    const void* At(std::int32_t a_index) const { return static_cast<const char*>(data) + a_index * stride; }

    void*        unk10;   // 10
    void*        data;    // 18
    std::int32_t size;    // 20
    std::int32_t stride;  // 24
    std::int32_t type;    // 28
};
