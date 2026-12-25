// Source exposure: mixed (the pinned image listing; Skyrim LE symbol map and CrashLogger PDB names through merged units; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xdba740 DateYearCalls::SetLocalYear
// CI hash: 0xdba740 ?SetLocalYear@DateYearCalls@@SAXAEBVScriptCalld86bf0@@@Z
// 0xdbada0 DateYearCalls::SetLocalShortYear
// CI hash: 0xdbada0 ?SetLocalShortYear@DateYearCalls@@SAXAEBVScriptCalld86bf0@@@Z
// 0xdbb7b0 DateYearCalls::SetGmtYear
// CI hash: 0xdbb7b0 ?SetGmtYear@DateYearCalls@@SAXAEBVScriptCalld86bf0@@@Z
// 0xdbbdb0 DateYearCalls::SetGmtShortYear
// CI hash: 0xdbbdb0 ?SetGmtShortYear@DateYearCalls@@SAXAEBVScriptCalld86bf0@@@Z
// 0xdbb5d0 DateYearCalls::GetGmtShortYear
// CI hash: 0xdbb5d0 ?GetGmtShortYear@DateYearCalls@@SAXAEBVScriptCalld86bf0@@@Z
// IsLeapYear_dbd660, DaysBeforeYear, a_year: GUESS(low); the first is the function at 0xdbd660, inline here because its callers rely on its body
// Adapted bodies: IsLeapYear_dbd660 follows Functiondbd660 from this repository (unmapped/support/FreeFunction_dbd660.cpp, CC0-1.0).
#include "DateYearCalls_dba740.h"

// Tells whether a year has a leap day.
static inline bool IsLeapYear_dbd660(std::int32_t a_year)
{
    return (a_year % 4 == 0) && ((a_year % 100 != 0) || (a_year % 400 == 0));
}

// Counts the days from the start of 1970 to the start of a year.
static inline std::int32_t DaysBeforeYear(std::int32_t a_year)
{
    return 365 * (a_year - 1970) + (a_year - 1969) / 4 - (a_year - 1901) / 100 + (a_year - 1601) / 400;
}

// Sets the year of the local time from the first argument. From day 60 on the
// day moves with the leap day.
// NOTE: original quirk: the first of March of a common year stays put and becomes the 29th of February of a leap year.
void DateYearCalls::SetLocalYear(const ScriptCalld86bf0& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kDateObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528, nullptr, 0);
        return;
    }

    GASDate* const date = static_cast<GASDate*>(a_call.thisPtr);
    if (a_call.argCount >= 1) {
        const std::int32_t year = static_cast<std::int32_t>(a_call.Arg_d0c7f0(0)->ToNumber_d0e090(a_call.env));
        if (date->localDayOfYear >= kLeapDay) {
            date->localDayOfYear -= IsLeapYear_dbd660(date->localYear);
            date->localDayOfYear += IsLeapYear_dbd660(year);
        }
        date->localYear = year;
        date->localTime = (date->localDayOfYear + DaysBeforeYear(year)) * kMsPerDay + date->localTimeOfDay;
        date->UpdateGMT_dbdbe0();
    }
}

// Sets the year of the local time from the first argument, which may be a short year.
// NOTE: original quirk: the first of March of a common year stays put and becomes the 29th of February of a leap year.
void DateYearCalls::SetLocalShortYear(const ScriptCalld86bf0& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kDateObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528, nullptr, 0);
        return;
    }

    GASDate* const date = static_cast<GASDate*>(a_call.thisPtr);
    if (a_call.argCount >= 1) {
        std::int32_t year = static_cast<std::int32_t>(a_call.Arg_d0c7f0(0)->ToNumber_d0e090(a_call.env));
        if (static_cast<std::uint32_t>(year) <= kLastShortYear) {
            year += kFirstShortYear;
        }
        if (date->localDayOfYear >= kLeapDay) {
            date->localDayOfYear -= IsLeapYear_dbd660(date->localYear);
            date->localDayOfYear += IsLeapYear_dbd660(year);
        }
        date->localYear = year;
        date->localTime = (date->localDayOfYear + DaysBeforeYear(year)) * kMsPerDay + date->localTimeOfDay;
        date->UpdateGMT_dbdbe0();
    }
}

// Sets the year of the GMT time from the first argument. From day 60 on the
// day moves with the leap day.
// NOTE: original quirk: the first of March of a common year stays put and becomes the 29th of February of a leap year.
void DateYearCalls::SetGmtYear(const ScriptCalld86bf0& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kDateObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528, nullptr, 0);
        return;
    }

    GASDate* const date = static_cast<GASDate*>(a_call.thisPtr);
    if (a_call.argCount >= 1) {
        const std::int32_t year = static_cast<std::int32_t>(a_call.Arg_d0c7f0(0)->ToNumber_d0e090(a_call.env));
        if (date->gmtDayOfYear >= kLeapDay) {
            date->gmtDayOfYear -= IsLeapYear_dbd660(date->gmtYear);
            date->gmtDayOfYear += IsLeapYear_dbd660(year);
        }
        date->gmtYear = year;
        date->gmtTime = (date->gmtDayOfYear + DaysBeforeYear(year)) * kMsPerDay + date->gmtTimeOfDay;
        date->UpdateLocal_dbdd00();
    }
}

// Sets the year of the GMT time from the first argument, which may be a short year.
// NOTE: original quirk: the first of March of a common year stays put and becomes the 29th of February of a leap year.
void DateYearCalls::SetGmtShortYear(const ScriptCalld86bf0& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kDateObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528, nullptr, 0);
        return;
    }

    GASDate* const date = static_cast<GASDate*>(a_call.thisPtr);
    if (a_call.argCount >= 1) {
        std::int32_t year = static_cast<std::int32_t>(a_call.Arg_d0c7f0(0)->ToNumber_d0e090(a_call.env));
        if (static_cast<std::uint32_t>(year) <= kLastShortYear) {
            year += kFirstShortYear;
        }
        if (date->gmtDayOfYear >= kLeapDay) {
            date->gmtDayOfYear -= IsLeapYear_dbd660(date->gmtYear);
            date->gmtDayOfYear += IsLeapYear_dbd660(year);
        }
        date->gmtYear = year;
        date->gmtTime = (date->gmtDayOfYear + DaysBeforeYear(year)) * kMsPerDay + date->gmtTimeOfDay;
        date->UpdateLocal_dbdd00();
    }
}

// Gives the script the short year of the GMT time.
void DateYearCalls::GetGmtShortYear(const ScriptCalld86bf0& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kDateObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528, nullptr, 0);
        return;
    }

    a_call.result->SetNumber(static_cast<const GASDate*>(a_call.thisPtr)->gmtYear - kFirstShortYear);
}
