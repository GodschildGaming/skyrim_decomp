// 0x12b4d00 Function12b4d00
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_12b4d00.h"

#include <cstring>

// Maps the configured language string to a canonical locale tag and forwards it, or returns 0x11 if unset.
std::int32_t Function12b4d00()
{
    const char* const language = g_currentLanguage_12b4d00;
    if (!language || !*language) {
        return 0x11;
    }

    if (_stricmp(language, g_langCodeA_12b4d00) == 0) {
        return ForwardLocaleTag_12b4d00(g_localeTagA_12b4d00);
    }

    if (_stricmp(language, g_langCodeB_12b4d00) == 0) {
        return ForwardLocaleTag_12b4d00(g_localeTagB_12b4d00);
    }

    if (_stricmp(language, g_langCodeC_12b4d00) == 0 ||
        _stricmp(language, g_langCodeD_12b4d00) == 0) {
        return ForwardLocaleTag_12b4d00(g_localeTagCD_12b4d00);
    }

    return ForwardLocaleTag_12b4d00(
        _stricmp(language, g_langCodeE_12b4d00) != 0 ? language : g_localeTagE_12b4d00);
}
