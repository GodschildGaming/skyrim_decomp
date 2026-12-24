// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0xe37ca0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MsgFormat: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
// Functione57020, Formatterd6fef0, a_size, a_arena, a_format, a_value: GUESS(low) STANDIN
// guess: the number type is unsigned long; only its size and that it is unsigned are seen here
#pragma once

#include <cstddef>

#include "../../thirdparty/scaleform/MsgFormat_e37ca0.h"

// Writes one unsigned long into the message.
class Formatterd6fef0 : public NumberFormattere37ca0
{
public:
    Formatterd6fef0(MsgFormat& a_format, unsigned long a_value);  // external: 0xd6fef0

    static void* operator new(std::size_t a_size, Arenae37ca0& a_arena) { return a_arena.Allocate(a_size); }
};
static_assert(sizeof(Formatterd6fef0) == 0x60, "Formatterd6fef0 size");

// The same work as MsgFormat::FormatD1 at 0xe37ca0, with a constructor of its own for the formatter.
void Functione57020(MsgFormat& a_format, const unsigned long& a_value);  // compared: 0xe57020
