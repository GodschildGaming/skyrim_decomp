// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// UISaveLoadManager990c60, SaveFileEntry990c60, SaveText990c60: STANDIN GUESS(low); views of the menu's save manager, of a save entry, and of a text that can be written with a format
// SaveFileEntry990c60::PopulateFileEntryData: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveFileEntry990c60::saveTime: GUESS(low)
// FileTime_edbc20, SystemTime_edbc20, FileTimeToLocalFileTime, FileTimeToSystemTime: declared in unmapped/support/Task_edbc20.h
// UISaveLoadManager990c60::GetSaveDate, SaveFileEntry990c60::unk00, SaveText990c60::Format, g_text19852e8, a_entry, a_text, a_format: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/Task_edbc20.h"

class SaveFileEntry990c60
{
public:
    void PopulateFileEntryData();  // callee at 0x6149f0

    std::uint8_t    unk00[0x58];  // 00
    FileTime_edbc20 saveTime;     // 58
};
static_assert(offsetof(SaveFileEntry990c60, saveTime) == 0x58, "saveTime offset");

class SaveText990c60
{
public:
    std::int32_t Format(const char* a_format, ...);  // callee at 0x127190
};

extern const char g_text19852e8[];  // data at 0x19852e8

class UISaveLoadManager990c60
{
public:
    bool GetSaveDate(SaveFileEntry990c60* a_entry, SaveText990c60& a_text);
};
