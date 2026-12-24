// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource, ID: CRASHLOGGER_PDB(59818@2026.10.24)
// g_cellGrassFolderId, g_fgExtensionId, g_triExtensionId, g_btoExtensionId, g_bttExtensionId, g_btrExtensionId, g_visExtensionId, g_bsaExtensionId, g_esmExtensionId, g_anyNameId, g_pexExtensionId, g_hktExtensionId, g_hkxExtensionId, g_nifExtensionId, g_gfxExtensionId, g_swfExtensionId: GUESS(medium); each is named after its text
// s_cellGrassFolder, s_fgExtension, s_triExtension, s_btoExtension, s_bttExtension, s_btrExtension, s_visExtension, s_bsaExtension, s_esmExtension, s_anyName, s_pexExtension, s_hktExtension, s_hkxExtension, s_nifExtension, s_gfxExtension, s_swfExtension: GUESS(medium) STANDIN; the texts, file extensions without a path
// ID::file, ID::extension, ID::directory: CRASHLOGGER_PDB(59818@2026.10.24)
// ID::ID, a_name: GUESS(high); external
#pragma once

#include <cstdint>

namespace BSResource
{
    // The hashed name of a file, folder or extension.
    class ID
    {
    public:
        explicit ID(const char* a_name);

        std::uint32_t file;          // 00
        char          extension[4];  // 04
        std::uint32_t directory;     // 08
    };
    static_assert(sizeof(ID) == 0xC, "ID size");
}

extern const char s_cellGrassFolder[];
extern const char s_fgExtension[];
extern const char s_triExtension[];
extern const char s_btoExtension[];
extern const char s_bttExtension[];
extern const char s_btrExtension[];
extern const char s_visExtension[];
extern const char s_bsaExtension[];
extern const char s_esmExtension[];
extern const char s_anyName[];
extern const char s_pexExtension[];
extern const char s_hktExtension[];
extern const char s_hkxExtension[];
extern const char s_nifExtension[];
extern const char s_gfxExtension[];
extern const char s_swfExtension[];

extern BSResource::ID g_cellGrassFolderId;
extern BSResource::ID g_fgExtensionId;
extern BSResource::ID g_triExtensionId;
extern BSResource::ID g_btoExtensionId;
extern BSResource::ID g_bttExtensionId;
extern BSResource::ID g_btrExtensionId;
extern BSResource::ID g_visExtensionId;
extern BSResource::ID g_bsaExtensionId;
extern BSResource::ID g_esmExtensionId;
extern BSResource::ID g_anyNameId;
extern BSResource::ID g_pexExtensionId;
extern BSResource::ID g_hktExtensionId;
extern BSResource::ID g_hkxExtensionId;
extern BSResource::ID g_nifExtensionId;
extern BSResource::ID g_gfxExtensionId;
extern BSResource::ID g_swfExtensionId;
