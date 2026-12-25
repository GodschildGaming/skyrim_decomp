// Source exposure: mixed (the pinned image listing; CrashLogger PDB names of neighbouring functions).
// Code origin: adapted from the merged 0xaaf0d0 (unmapped/support/Owneraaf0d0_aaf0d0), itself a twin of 0xaaef40; the argument types and the argument-list form come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared bodies, from 0xaaf0d0 (unmapped/support/Owneraaf0d0_aaf0d0.cpp).
// hkOstream: CRASHLOGGER_PDB(59818@2026.10.24); only named in a comment, the owner of 0xaaf000 there
// Owneraaf030, Calleeaa5810, kFormataaf030, kFormataaf080, kFormataaf170, a_value, a_format, a_buffer, a_size, a_arguments, arguments: GUESS(low) STANDIN
// Owneraaf030::WriteShort, Owneraaf030::WriteUnsignedShort, Owneraaf030::WriteFloat, Owneraaf030::WriteFormatted: GUESS(low); named for what the bodies do
#pragma once

#include <cstdarg>
#include <cstdint>

#include "Owneraaf0d0_aaf0d0.h"

// Callee at 0xaa5810: guess: formats text into a buffer of the given size from an argument list; declared only, not reconstructed here.
void Calleeaa5810(char* a_buffer, std::uint32_t a_size, const char* a_format, std::va_list a_arguments);

// The format texts of the three number writers; they live in the image's data and are not defined here.
extern const char kFormataaf030[];
extern const char kFormataaf080[];
extern const char kFormataaf170[];

// The merged Owneraaf0d0 holds the writer these functions use, but lacks the four members compared here.
// guess: the class is hkOstream, the name the CrashLogger PDB gives the owner of the neighbouring 0xaaf000.
class Owneraaf030 : public Owneraaf0d0
{
public:
    Owneraaf030* WriteShort(std::int16_t a_value);           // compared: 0xaaf030
    Owneraaf030* WriteUnsignedShort(std::uint16_t a_value);  // compared: 0xaaf080
    Owneraaf030* WriteFloat(float a_value);                  // compared: 0xaaf170
    void         WriteFormatted(const char* a_format, ...);  // compared: 0xaaf360
};
