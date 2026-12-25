// Source exposure: binary-analysis (the pinned image listing only; no upstream source opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Writera8f7a0, Writera8f810, Functiona8f7a0, Functiona8f810: GUESS(low) STANDIN; two text writers with the same step
// _wassert, a_message, a_file, a_line: C runtime name, declared with its documented shape
// unk00, unk08, unk10, unk18, unk20, unk40, unk48, currentIndent, oneIndent, g_checkText19b6890, g_checkFile19b5b30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

// The program keeps one shared copy of this call, so it is not expanded here.
extern template std::string& std::string::append(std::size_t, char);  // instance at 0x13a310

// The C runtime's report of a failed check.
extern "C" __declspec(dllimport) void __cdecl _wassert(const wchar_t* a_message, const wchar_t* a_file, unsigned int a_line);

extern const wchar_t g_checkText19b6890[];  // data at 0x19b6890
extern const wchar_t g_checkFile19b5b30[];  // data at 0x19b5b30

// A text writer that keeps the indentation of the current line and the text of one level.
class Writera8f7a0
{
public:
    // Leaves one level: takes one level's text off the current indentation.
    void Functiona8f7a0();  // compared: 0xa8f7a0

    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    std::uint64_t unk10;          // 10
    std::uint64_t unk18;          // 18
    std::uint64_t unk20;          // 20
    std::string   currentIndent;  // 28
    std::uint64_t unk48;          // 48
    std::string   oneIndent;      // 50
};
static_assert(offsetof(Writera8f7a0, currentIndent) == 0x28, "Writera8f7a0::currentIndent offset");
static_assert(offsetof(Writera8f7a0, oneIndent) == 0x50, "Writera8f7a0::oneIndent offset");

// The other writer; it lacks one of the leading words.
class Writera8f810
{
public:
    // Leaves one level: takes one level's text off the current indentation.
    void Functiona8f810();  // compared: 0xa8f810

    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    std::uint64_t unk10;          // 10
    std::uint64_t unk18;          // 18
    std::string   currentIndent;  // 20
    std::uint64_t unk40;          // 40
    std::string   oneIndent;      // 48
};
static_assert(offsetof(Writera8f810, currentIndent) == 0x20, "Writera8f810::currentIndent offset");
static_assert(offsetof(Writera8f810, oneIndent) == 0x48, "Writera8f810::oneIndent offset");
