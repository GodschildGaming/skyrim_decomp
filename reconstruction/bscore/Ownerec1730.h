// Source exposure: mixed (the pinned image listing).
// Code origin: adapted from matched repository exemplar 0xec1870 (reconstruction/bscore/BSCounterStorage_ec1870.cpp); names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Ownerec1730::Functionec1730 from matched repository exemplar 0xec1870 (reconstruction/bscore/BSCounterStorage_ec1870.cpp).
// Functionec1730, Ownerec1730: GUESS(low) STANDIN
// GetSize, GetPosition, offset, origin: GUESS(low) STANDIN
// storageBase, size, position: GUESS(low) STANDIN
#pragma once
#include "BSCounterStorage_ec1870.h"

class Ownerec1730
{
public:
    virtual ~Ownerec1730();
    virtual std::uint32_t GetSize() const;
    virtual std::uint32_t GetPosition() const;

    std::uint32_t Functionec1730(std::int32_t offset, std::uint32_t origin);

    std::uint8_t storageBase[0x18];  // 08
    std::uint32_t size;             // 20
    std::uint32_t position;         // 24
};
static_assert(sizeof(Ownerec1730) == 0x28, "Ownerec1730 size");
