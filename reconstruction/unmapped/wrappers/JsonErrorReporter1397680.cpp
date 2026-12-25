// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through JsonCallbackExtractors.h).
// Code origin: written from the pinned image listing; the logging steps follow the merged JsonCallbackExtractors (0x144e550) in unmapped/wrappers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the logging steps of Report, from JsonCallbackExtractors::Wrap144e550 (this project)
// 0x1397680 JsonErrorReporter1397680::Report
#include "JsonErrorReporter1397680.h"

namespace
{
    // The error code of a value that is not in a JSON document.
    constexpr unsigned long long kMissingValueError = 0x1000000010001ull;
}

// Passes an error on under a fixed name and status, and also logs the message when the error is a missing JSON value.
void JsonErrorReporter1397680::Report(unsigned long long a_code, const char* a_message)
{
    Report13972d0(g_name1b134a0, kInternalStatus, a_code, a_message);
    if (a_code == kMissingValueError) {
        if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
                LogConsole_12d7c70(1, Text_1b00ab0, a_message);
            }
            if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
                LogSink_12d7cb0(1, Text_1b00ab0, a_message);
            }
        }
    }
}
