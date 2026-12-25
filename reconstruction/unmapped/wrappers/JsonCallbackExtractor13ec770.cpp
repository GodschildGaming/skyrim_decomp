// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through JsonCallbackExtractors.h).
// Code origin: adapted from the merged JsonCallbackExtractors (0x144e550) in unmapped/wrappers; the two flags and the test of the value type are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Extract, from JsonCallbackExtractors::Wrap144e550 (this project)
// 0x13ec770 JsonCallbackExtractor13ec770::Extract
#include "JsonCallbackExtractor13ec770.h"

namespace
{
    // The error code of a value that is not in the document.
    constexpr unsigned long long kMissingValueError = 0x1000000010001ull;
}

// Finds the value named a_key and hands it to a_callback; returns whether the callback left no error.
// Returns false without a call when the value is missing, or when a_skipNull is set and the value has the null type.
// A missing value is recorded and logged as an error unless a_quietMissing is set.
bool JsonCallbackExtractor13ec770::Extract(JsonCallbackExtractorsJsonReader* a_reader, const char* a_key, JsonCallbackExtractorsJsonCallback a_callback, void* a_context, bool a_quietMissing, bool a_skipNull)
{
    void* value;
    if (JsonLookup_13e6bd0(a_reader->doc, a_key, &value) == 0) {
        if (a_skipNull && static_cast<const JsonValue13ec770*>(value)->type == kJsonNull) {
            return false;
        }
        a_callback(value, a_context, a_reader->errState, a_reader->errBuf);
        return a_reader->errState->code == 0;
    }
    if (!a_quietMissing) {
        JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01760, a_reader->name, a_key);
        a_reader->errState->code = kMissingValueError;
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
