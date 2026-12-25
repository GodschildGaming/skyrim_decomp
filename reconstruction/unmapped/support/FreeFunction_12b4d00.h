// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12b4d00, ForwardLocaleTag_12b4d00: GUESS(low)
// g_currentLanguage_12b4d00, g_langCodeA_12b4d00, g_localeTagA_12b4d00, g_langCodeB_12b4d00, g_localeTagB_12b4d00: GUESS(low)
// g_langCodeC_12b4d00, g_langCodeD_12b4d00, g_localeTagCD_12b4d00, g_langCodeE_12b4d00, g_localeTagE_12b4d00: GUESS(low)
#pragma once

#include <cstdint>

extern const char* g_currentLanguage_12b4d00;
extern const char g_langCodeA_12b4d00[];
extern const char g_localeTagA_12b4d00[];
extern const char g_langCodeB_12b4d00[];
extern const char g_localeTagB_12b4d00[];
extern const char g_langCodeC_12b4d00[];
extern const char g_langCodeD_12b4d00[];
extern const char g_localeTagCD_12b4d00[];
extern const char g_langCodeE_12b4d00[];
extern const char g_localeTagE_12b4d00[];

std::int32_t ForwardLocaleTag_12b4d00(const char* localeTag);

// Resolves the configured language string to a canonical locale tag and forwards it,
// or returns 0x11 when no language string is configured.
std::int32_t Function12b4d00();  // compared: 0x12b4d00
