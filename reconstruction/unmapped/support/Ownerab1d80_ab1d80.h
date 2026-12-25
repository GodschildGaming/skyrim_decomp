// Source exposure: mixed (pinned image listing; the header on main named below).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerab1d80, Functionab1d80, a_a0, a_a1, a_writer, a_data, a_count, data, text, status, Writerab1d80, Unk_00, Unk_01, Unk_02, Unk_03, write, Calleeab0ae0: GUESS(low) STANDIN
// Calleeab23c0: from unmapped/wrappers/FreeFunction_ab1de0.h, labelled there
#pragma once

#include <cstdint>

#include "../wrappers/FreeFunction_ab1de0.h"

// Not reconstructed here; guess: the length of what a_data points at.
std::int32_t Calleeab0ae0(const void* a_data);  // callee at 0xab0ae0

// The object written to: only the slots up to the one called are declared.
class Writerab1d80
{
public:
    virtual void Unk_00() = 0;                                        // 00
    virtual void Unk_01() = 0;                                        // 01
    virtual void Unk_02() = 0;                                        // 02
    virtual void Unk_03() = 0;                                        // 03
    virtual void write(const void* a_data, std::int32_t a_count) = 0;  // 04
};

class Ownerab1d80
{
public:
    // Calls Calleeab23c0 for two pointers. On a zero status passes the first to slot 04 of a_writer,
    // with the length Calleeab0ae0 returns for the second. Returns the status in every case.
    static std::int32_t Functionab1d80(void* a_a0, void* a_a1, Writerab1d80* a_writer);  // compared: 0xab1d80
};
