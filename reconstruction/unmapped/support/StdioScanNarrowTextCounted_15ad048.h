// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StdioScanNarrowTextCounted: GUESS(low); groups wrappers that sit side by side in the image
// StdioScanNarrowTextCounted::ScanTextCountedLocale, StdioScanNarrowTextCounted::ScanTextCounted, StdioScanNarrowTextCounted::ScanTextCountedSecureLocale, StdioScanNarrowTextCounted::ScanTextCountedSecure: GUESS(low); named after what the code does
#pragma once

#include "StdioCommon.h"

// The C runtime's scan wrappers that read a limited number of characters.
class StdioScanNarrowTextCounted
{
public:
    // Scans input from at most a given number of characters of a text in the given locale, from variable arguments.
    static int ScanTextCountedLocale(const char* a_text, std::size_t a_count, const char* a_format, void* a_locale, ...);  // 0x15ad048

    // Scans input from at most a given number of characters of a text, from variable arguments.
    static int ScanTextCounted(const char* a_text, std::size_t a_count, const char* a_format, ...);  // 0x15ad094

    // Scans input from at most a given number of characters of a text with buffer sizes for the text arguments, in the given locale, from variable arguments.
    static int ScanTextCountedSecureLocale(const char* a_text, std::size_t a_count, const char* a_format, void* a_locale, ...);  // 0x15ad0e0

    // Scans input from at most a given number of characters of a text with buffer sizes for the text arguments, from variable arguments.
    static int ScanTextCountedSecure(const char* a_text, std::size_t a_count, const char* a_format, ...);  // 0x15ad130
};
