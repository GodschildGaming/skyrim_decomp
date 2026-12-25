// Source exposure: mixed (the pinned image listing; function boundaries and thunk names from CrashLogger's PDB, partly through the included header).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original reconstruction written from the pinned image listing; the report of a failed read follows the merged JsonFieldExtractors1.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x1448790 Function1448790
// Adapted bodies: none.
// names as labelled in the header
#include "FreeFunction_1448790.h"

// Reads the number of seconds named a_key and stores the time that many seconds from now, in nanoseconds.
// Returns false when the read fails, and reports that unless a_quiet is set.
bool Function1448790(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, std::int64_t* a_out, bool a_quiet)
{
    std::int64_t seconds = 0;
    if (JsonReadSeconds_13e6ad0(a_reader->doc, a_key, &seconds) == 0) {
        *a_out = (SteadyNow() + Seconds1448790(seconds)).SinceEpoch().Count();
        return true;
    }
    if (!a_quiet) {
        JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01760, a_reader->name, a_key);
        a_reader->errState->code = kFieldMissing;
        if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
                LogConsole_12d7c70(1, Text_1b01780, a_reader->name, a_key);
            }
            if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
                LogSink_12d7cb0(1, Text_1b01780, a_reader->name, a_key);
            }
        }
    }
    return false;
}
