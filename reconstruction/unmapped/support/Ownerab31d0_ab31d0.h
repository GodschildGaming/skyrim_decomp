// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerab31d0, Functionab31d0, a_message, a_converted, a_text, a_textSize, a_source, a_count, text, converted, kTextSize, kTruncate: GUESS(low) STANDIN
// mbstowcs_s, OutputDebugStringW: OBSERVED; the C runtime and Windows imports the code calls
#pragma once

#include <cstddef>

extern "C" __declspec(dllimport) int __cdecl mbstowcs_s(std::size_t* a_converted, wchar_t* a_text,
    std::size_t a_textSize, const char* a_source, std::size_t a_count);
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringW(const wchar_t* a_text);

class Ownerab31d0
{
public:
    // Converts a_message to wide text, cutting it to fit a buffer of 512 characters, and hands the
    // buffer to the debugger output.
    static void Functionab31d0(const char* a_message);  // compared: 0xab31d0

    static const std::size_t kTextSize = 512;
    static const std::size_t kTruncate = static_cast<std::size_t>(-1);
};
