// Source exposure: mixed (the pinned image listing; the merged header JsonCallbackExtractors.h, which states its own sources; CrashLogger function boundaries).
// Code origin: adapted from the merged extractors in unmapped/wrappers/JsonCallbackExtractors, with the result taken from the callback; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: JsonCallbackExtractor::Extract from reconstruction/unmapped/wrappers/JsonCallbackExtractors.cpp
// JsonCallbackExtractor, Extract, Callback, Value140d500, Value140d600: GUESS(low) STANDIN; the two compared functions are the same code at two addresses, which one template with two types of value explains; the types are not known
// a_reader, a_key, a_callback, a_value, a_node, a_errState, a_errBuf, node, kMemberNotFound, kLogLevel: GUESS(low)
// JsonCallbackExtractorsJsonReader, JsonCallbackExtractorsJsonErrorState, name, doc, errState, errBuf, code, gLogChannel_20d5040, Text_1b01760, Text_1b01780: GUESS(low) STANDIN; declared in the included header
// LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, LogConsole_12d7c70, LogSink_12d7cb0, JsonLookup_13e6bd0, JsonFormatErr_13a06d0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include "JsonCallbackExtractors.h"

// guess: the types of value that the two copies of the function read. Nothing in the functions shows what they are.
struct Value140d500;
struct Value140d600;

// Reads one member of a JSON object through a callback. The merged JsonCallbackExtractors does the same with a callback
// that returns nothing, and takes its result from the error state.
struct JsonCallbackExtractor
{
    // Reads the found node into the value and reports whether that worked.
    template <class Value>
    using Callback = bool (*)(void* a_node, Value* a_value, JsonCallbackExtractorsJsonErrorState* a_errState, void* a_errBuf);

    template <class Value>
    static bool Extract(JsonCallbackExtractorsJsonReader* a_reader, const char* a_key, Callback<Value> a_callback, Value* a_value);  // compared: 0x140d500 and 0x140d600
};
