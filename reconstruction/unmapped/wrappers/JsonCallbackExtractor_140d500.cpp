// Source exposure: mixed (the pinned image listing; the merged header JsonCallbackExtractors.h, which states its own sources; CrashLogger function boundaries).
// Code origin: adapted from the merged extractors in unmapped/wrappers/JsonCallbackExtractors, with the result taken from the callback; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x140d500 JsonCallbackExtractor::Extract<Value140d500>
// 0x140d600 JsonCallbackExtractor::Extract<Value140d600>
// Adapted bodies: JsonCallbackExtractor::Extract from reconstruction/unmapped/wrappers/JsonCallbackExtractors.cpp
// CI hash: 0x140d500 ??$Extract@UValue140d500@@@JsonCallbackExtractor@@SA_NPEAUJsonCallbackExtractorsJsonReader@@PEBDP6A_NPEAXPEAUValue140d500@@PEAUJsonCallbackExtractorsJsonErrorState@@2@Z3@Z
// CI hash: 0x140d600 ??$Extract@UValue140d600@@@JsonCallbackExtractor@@SA_NPEAUJsonCallbackExtractorsJsonReader@@PEBDP6A_NPEAXPEAUValue140d600@@PEAUJsonCallbackExtractorsJsonErrorState@@2@Z3@Z
#include "JsonCallbackExtractor_140d500.h"

namespace
{
    // The error that is stored when the member is missing.
    constexpr unsigned long long kMemberNotFound = 0x1000000010001ull;

    // The level of the messages written here.
    constexpr int kLogLevel = 1;
}

// Looks the key up and returns what the callback makes of its node. Without such a member, it writes a message to the
// reader's error buffer, stores the error, logs it to the console and the log sink where these are on, and returns false.
template <class Value>
bool JsonCallbackExtractor::Extract(JsonCallbackExtractorsJsonReader* a_reader, const char* a_key, Callback<Value> a_callback, Value* a_value)
{
    void* node;
    if (JsonLookup_13e6bd0(a_reader->doc, a_key, &node) == 0) {
        return a_callback(node, a_value, a_reader->errState, a_reader->errBuf);
    }

    JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01760, a_reader->name, a_key);
    a_reader->errState->code = kMemberNotFound;
    if (!LogFilter_128c360(gLogChannel_20d5040, kLogLevel)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kLogLevel) {
            LogConsole_12d7c70(kLogLevel, Text_1b01780, a_reader->name, a_key);
        }
        if (LogSinkEn_128c1a0(kLogLevel, gLogChannel_20d5040)) {
            LogSink_12d7cb0(kLogLevel, Text_1b01780, a_reader->name, a_key);
        }
    }
    return false;
}

template bool JsonCallbackExtractor::Extract<Value140d500>(JsonCallbackExtractorsJsonReader*, const char*, Callback<Value140d500>, Value140d500*);
template bool JsonCallbackExtractor::Extract<Value140d600>(JsonCallbackExtractorsJsonReader*, const char*, Callback<Value140d600>, Value140d600*);
