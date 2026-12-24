// Source exposure: mixed (thirdparty/scaleform/GASObject.h: community declarations; compared function from the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the type GRefCountBaseGC is used as declared in the included header.
// GRefCountBaseGC, GRefCountBaseGC::refCount: from thirdparty/scaleform/GASObject.h, labelled there
// Ownerd76d10, Handled76d10, Contextd76d10, Sharedd76d10, Attach17890, object, second, flag, shared, refCount, unk00, unk18, unk20, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk69: GUESS(low) STANDIN; only what the code uses is declared
// a_context, a_flag, a_handle, a_second: GUESS(low) STANDIN; placeholder names
#pragma once

#include "thirdparty/scaleform/GASObject.h"

#include <cstdint>

// guess: a block with a plain reference count; only what the unit uses is declared.
struct Sharedd76d10
{
    std::uint8_t unk00[0x10];  // 00
    std::int32_t refCount;     // 10
};

// guess: the source of a shared block; only what the unit uses is declared.
struct Contextd76d10
{
    std::uint8_t unk00[0x10];  // 00
    Sharedd76d10* shared;      // 10
};

// guess: an object reference with a second pointer and a flag byte; only what the unit uses is declared.
struct Handled76d10
{
    GRefCountBaseGC* object;  // 00
    void*            second;  // 08
    std::uint8_t     flag;    // 10
};

// guess: a larger record built from a handle and a context; only what the unit uses is declared.
class Ownerd76d10
{
public:
    // Copies the handle (adding a reference to its object, and attaching its second pointer when it has one), takes a
    // counted reference to the context's shared block and clears the other fields; the byte at 68 starts as 1 and the one after it as 0.
    Ownerd76d10(const Handled76d10& a_handle, Contextd76d10* const& a_context);

    // Not reconstructed here; guess: attaches the second pointer with the flag.
    void Attach17890(void* a_second, bool a_flag);

    GRefCountBaseGC* object;  // 00
    void*            second;  // 08
    std::uint8_t     flag;    // 10
    std::uint64_t    unk18;   // 18
    std::uint64_t    unk20;   // 20
    Sharedd76d10*    shared;  // 28
    std::uint64_t    unk30;   // 30
    std::uint64_t    unk38;   // 38
    std::uint64_t    unk40;   // 40
    std::uint32_t    unk48;   // 48
    std::uint64_t    unk50;   // 50
    std::uint32_t    unk58;   // 58
    std::uint64_t    unk60;   // 60
    std::uint8_t     unk68;   // 68
    std::uint8_t     unk69;   // 69
};
