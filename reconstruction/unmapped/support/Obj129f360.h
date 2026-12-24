// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj129f360, Obj129f360::Function129f360, Obj129f360::service: GUESS(low) STANDIN; the owner is unknown
// The type of service is a guess: the neighbouring function 0x129f370 passes the same pointer to 0x1252f90, a function of the included class
#pragma once

#include <cstdint>

#include "Obj1252f90.h"

// A partial view of an object that starts with a pointer to its service.
class Obj129f360
{
public:
    std::uint8_t Function129f360() const;  // compared: 0x129f360

    Obj1252f90* service;  // 00
};
