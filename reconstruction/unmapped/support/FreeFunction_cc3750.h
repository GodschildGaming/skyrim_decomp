// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Endpointcc3750, unknowncc3750, valuecc3750, Contextcc3750, prefixcc3750, ownercc3750, optionscc3750, rangecc3750, limitcc3750, Requestcc3750, firstcc3750, secondcc3750, resultcc3750, argumentcc3750, sourcecc3750, reservedcc3750, detailscc3750, Preparecc3750, Dispatchcc3750, Functioncc3750: GUESS(low)
#pragma once

#include <cstdint>

struct Endpointcc3750
{
    void* unknowncc3750[2];
    void* valuecc3750;
};

struct Contextcc3750
{
    void* prefixcc3750[2];
    void* ownercc3750;
    std::uint64_t optionscc3750[3];
    std::uint64_t rangecc3750[2];
    std::uint64_t limitcc3750;
};

struct Requestcc3750
{
    Endpointcc3750* firstcc3750;
    Endpointcc3750* secondcc3750;
    void* resultcc3750;
    void* argumentcc3750;
    void* sourcecc3750;
    std::uint64_t reservedcc3750;
    std::uint64_t detailscc3750[12];
};

void Preparecc3750(std::uint64_t*, void*, void*);
void Dispatchcc3750(Requestcc3750*, std::uint64_t*, std::uint64_t*, std::uint64_t*,
    std::uint64_t*, std::uint64_t*, unsigned, void*);

void Functioncc3750(Contextcc3750* context, Endpointcc3750* first, Endpointcc3750* second,
    void* argument, unsigned flags, void* data);
