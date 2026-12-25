// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x990c60 UISaveLoadManager990c60::GetSaveDate
// CI hash: 0x990c60 ?GetSaveDate@UISaveLoadManager990c60@@QEAA_NPEAVSaveFileEntry990c60@@AEAVSaveText990c60@@@Z
// Adapted bodies: none
#include "UISaveLoadManager990c60.h"

// Writes the local date of a save as month, day and two-digit year. A save without a time gives no text.
bool UISaveLoadManager990c60::GetSaveDate(SaveFileEntry990c60* a_entry, SaveText990c60& a_text)
{
    a_entry->PopulateFileEntryData();
    const FileTime_edbc20 saveTime = a_entry->saveTime;
    bool result = false;
    if (saveTime.highDateTime != 0 || saveTime.lowDateTime != 0) {
        FileTime_edbc20 localTime;
        FileTimeToLocalFileTime(&saveTime, &localTime);
        SystemTime_edbc20 date;
        FileTimeToSystemTime(&localTime, &date);
        const std::uint32_t year = date.year;
        a_text.Format(g_text19852e8, date.month, date.day, year % 100);
        result = true;
    }
    return result;
}
