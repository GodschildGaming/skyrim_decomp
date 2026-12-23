// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner15aed60, Owner15aed60::Function15aed60, kMaxInputSize15aed60, kDefaultAcceleration15aed60: GUESS(low); a compression front end
// Owner15aed60::Callee15af580: GUESS(low); not yet defined in this repository
// a_acceleration, a_capacity, a_destination, a_source, a_sourceSize, capacity: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

constexpr std::uint32_t kMaxInputSize15aed60 = 0x7E000000;
constexpr int kDefaultAcceleration15aed60 = 1;

class Owner15aed60
{
public:
    // guess: compresses the source block into the destination with the default acceleration, giving the callee the worst-case compressed size as the destination capacity, or zero when the input is too large.
    static int Function15aed60(const char* a_source, char* a_destination, int a_sourceSize);

    // Not reconstructed here; guess: compresses a block of the given size into a destination of the given capacity and returns the compressed size.
    static int Callee15af580(const char* a_source, char* a_destination, int a_sourceSize, int a_capacity, int a_acceleration);
};
