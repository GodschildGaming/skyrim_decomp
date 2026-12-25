// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneaa630, Stream_eaa630: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Stream_eaa630 {
    virtual void Vfunc00();
    virtual void Vfunc01();
    virtual void Vfunc02();
    virtual void Vfunc03();
    virtual void Vfunc04();
    virtual void Vfunc05();
    virtual void Vfunc06();
    virtual void Vfunc07();
    virtual void Vfunc08();
    virtual std::int32_t Vfunc09(const std::uint8_t* buffer, std::int32_t size);
    virtual std::int32_t Vfunc10(std::uint8_t* buffer, std::int32_t size);
};

std::int32_t Functioneaa630(Stream_eaa630* dst, Stream_eaa630* src, std::int32_t byteSize);
