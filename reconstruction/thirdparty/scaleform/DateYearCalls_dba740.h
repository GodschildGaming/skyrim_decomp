// Source exposure: mixed (the pinned image listing; Skyrim LE symbol map and CrashLogger PDB names through merged units; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DateYearCalls, DateYearCalls::SetLocalYear, DateYearCalls::SetLocalShortYear, DateYearCalls::SetGmtYear, DateYearCalls::SetGmtShortYear, DateYearCalls::GetGmtShortYear, a_call: GUESS(low) STANDIN; the script functions of a date that work on its year
// kDateObjectType, kFirstShortYear, kLastShortYear, kLeapDay, kMsPerDay: GUESS(low)
// ScriptCalld86bf0, GASValue: declared and labelled in LoadSizeCalls_d86bf0.h
// GASDate, g_className_1a2d528: declared and labelled in GASDateProto_dbaa00.h
#pragma once

#include <cstdint>

#include "LoadSizeCalls_d86bf0.h"
#include "../../unmapped/support/GASDateProto_dbaa00.h"

// The script functions of a date that work on its year. A short year counts from 1900.
class DateYearCalls
{
public:
    static constexpr std::uint32_t kDateObjectType = 0x23;
    static constexpr std::int32_t  kFirstShortYear = 1900;
    static constexpr std::uint32_t kLastShortYear = 99;
    // The day of the year, counted from zero, from which a leap year is one day ahead.
    static constexpr std::int32_t kLeapDay = 60;
    static constexpr std::int64_t kMsPerDay = 24 * 60 * 60 * 1000;

    static void SetLocalYear(const ScriptCalld86bf0& a_call);       // compared: 0xdba740
    static void SetLocalShortYear(const ScriptCalld86bf0& a_call);  // compared: 0xdbada0
    static void SetGmtYear(const ScriptCalld86bf0& a_call);         // compared: 0xdbb7b0
    static void SetGmtShortYear(const ScriptCalld86bf0& a_call);    // compared: 0xdbbdb0
    static void GetGmtShortYear(const ScriptCalld86bf0& a_call);    // compared: 0xdbb5d0
};
