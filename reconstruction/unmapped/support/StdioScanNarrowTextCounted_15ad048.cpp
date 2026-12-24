// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// ScanList, ScanSecureList: GUESS(low)
// 0x15ad048 StdioScanNarrowTextCounted::ScanTextCountedLocale
// CI hash: 0x15ad048 ?ScanTextCountedLocale@StdioScanNarrowTextCounted@@SAHPEBD_K0PEAXZZ
// 0x15ad094 StdioScanNarrowTextCounted::ScanTextCounted
// CI hash: 0x15ad094 ?ScanTextCounted@StdioScanNarrowTextCounted@@SAHPEBD_K0ZZ
// 0x15ad0e0 StdioScanNarrowTextCounted::ScanTextCountedSecureLocale
// CI hash: 0x15ad0e0 ?ScanTextCountedSecureLocale@StdioScanNarrowTextCounted@@SAHPEBD_K0PEAXZZ
// 0x15ad130 StdioScanNarrowTextCounted::ScanTextCountedSecure
// CI hash: 0x15ad130 ?ScanTextCountedSecure@StdioScanNarrowTextCounted@@SAHPEBD_K0ZZ
// Adapted bodies: none.
#include "StdioScanNarrowTextCounted_15ad048.h"

namespace
{
    // The list versions that the wrappers share.
    inline int ScanList(const char* a_text, std::size_t a_count, const char* a_format, void* a_locale, std::va_list a_argList)
    {
        return __stdio_common_vsscanf(*__local_stdio_scanf_options(), a_text, a_count, a_format, a_locale, a_argList);
    }

    inline int ScanSecureList(const char* a_text, std::size_t a_count, const char* a_format, void* a_locale, std::va_list a_argList)
    {
        return __stdio_common_vsscanf(*__local_stdio_scanf_options() | StdioCommon::kScanfSecureCrt, a_text, a_count, a_format, a_locale, a_argList);
    }
}

// Scans input from at most a given number of characters of a text in the given locale, from variable arguments.
int StdioScanNarrowTextCounted::ScanTextCountedLocale(const char* a_text, std::size_t a_count, const char* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = ScanList(a_text, a_count, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Scans input from at most a given number of characters of a text, from variable arguments.
int StdioScanNarrowTextCounted::ScanTextCounted(const char* a_text, std::size_t a_count, const char* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = ScanList(a_text, a_count, a_format, nullptr, argList);
    va_end(argList);
    return result;
}

// Scans input from at most a given number of characters of a text with buffer sizes for the text arguments, in the given locale, from variable arguments.
int StdioScanNarrowTextCounted::ScanTextCountedSecureLocale(const char* a_text, std::size_t a_count, const char* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = ScanSecureList(a_text, a_count, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Scans input from at most a given number of characters of a text with buffer sizes for the text arguments, from variable arguments.
int StdioScanNarrowTextCounted::ScanTextCountedSecure(const char* a_text, std::size_t a_count, const char* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = ScanSecureList(a_text, a_count, a_format, nullptr, argList);
    va_end(argList);
    return result;
}
