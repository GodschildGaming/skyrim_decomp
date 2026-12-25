// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through JsonCallbackExtractors.h).
// Code origin: written from the pinned image listing; the logging steps follow the merged JsonCallbackExtractors (0x144e550) in unmapped/wrappers.
// SPDX-License-Identifier: CC0-1.0
// JsonErrorReporter1397680, Report, Report13972d0, a_name, a_status, a_code, a_message: GUESS(low) STANDIN; the owner is not identified
// g_name1b134a0, Text_1b00ab0, kInternalStatus: GUESS(low)
// log functions: declared and labelled in the included header
#pragma once

#include "JsonCallbackExtractors.h"

// The name that Report passes on for errors of this kind.
extern const char* g_name1b134a0;

// The log format of a JSON error.
extern "C" const char Text_1b00ab0[];

// guess: the status of an error that has no status of its own.
constexpr unsigned short kInternalStatus = 0xffff;

// The object that errors are reported to.
class JsonErrorReporter1397680
{
public:
    void Report(unsigned long long a_code, const char* a_message);
    void Report13972d0(const char* a_name, unsigned short a_status, unsigned long long a_code, const char* a_message);  // callee at 0x13972d0, declared only
};
