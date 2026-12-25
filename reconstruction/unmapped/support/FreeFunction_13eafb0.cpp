// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; the error reporting is adapted from the project's own sibling reconstruction unmapped/support/FreeFunction_13e8e70, itself written from the pinned image listing.
// Adapted bodies: none from outside this repository
// SPDX-License-Identifier: CC0-1.0
// 0x13eafb0 Function13eafb0
// CI hash: 0x13eafb0 ?Function13eafb0@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AX_KPEAURecord13eafb0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZPEAURecords13eafb0@@_N8@Z
#include "FreeFunction_13eafb0.h"

// Reads the array named a_key and converts each item into a new record of a_out.
// Returns false after a failed read or conversion; the quiet flags leave a failed read unreported.
bool Function13eafb0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13eafb0 a_convert,
                     Records13eafb0* a_out, bool a_quietMissing, bool a_quietType)
{
    Items13ea720 items;
    const int result = JsonReadArray_13f1f30(a_reader->doc, a_key, &items);
    if (result == 0) {
        a_out->Reserve(items.size());
        for (const std::uint64_t& item : items) {
            a_out->EmplaceBack();
            a_convert(item, a_out->Back(), a_reader->errState, a_reader->errBuf);
            if (a_reader->errState->code != 0)
                return false;
        }
        return true;
    }
    if (result == 34) {
        if (!a_quietType) {
            JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01720, a_reader->name, a_key);
            a_reader->errState->code = 0x1000000010002ull;
            if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
                if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1)
                    LogConsole_12d7c70(1, Text_1b01740, a_reader->errBuf->text);
                if (LogSinkEn_128c1a0(1, gLogChannel_20d5040))
                    LogSink_12d7cb0(1, Text_1b01740, a_reader->errBuf->text);
            }
        }
    } else if (!a_quietMissing) {
        JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01760, a_reader->name, a_key);
        a_reader->errState->code = 0x1000000010001ull;
        if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1)
                LogConsole_12d7c70(1, Text_1b01780, a_reader->name, a_key);
            if (LogSinkEn_128c1a0(1, gLogChannel_20d5040))
                LogSink_12d7cb0(1, Text_1b01780, a_reader->name, a_key);
        }
    }
    return false;
}
