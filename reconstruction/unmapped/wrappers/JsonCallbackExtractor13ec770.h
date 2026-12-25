// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through JsonCallbackExtractors.h).
// Code origin: adapted from the merged JsonCallbackExtractors (0x144e550) in unmapped/wrappers; the two flags and the test of the value type are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JsonCallbackExtractor13ec770, Extract, a_reader, a_key, a_callback, a_context, a_quietMissing, a_skipNull, value: GUESS(low)
// JsonValue13ec770, type, kJsonNull: GUESS(low) STANDIN; only the type at the start of a value is known, and that type 6 is null is a guess
// JsonCallbackExtractors types, log functions and texts: declared and labelled in the included header
#pragma once

#include "JsonCallbackExtractors.h"

// The start of a parsed JSON value.
struct JsonValue13ec770
{
    int type;  // 00
};

// The type of value that a_skipNull leaves out. guess: null.
constexpr int kJsonNull = 6;

// Reads one named value of a JSON object through a callback.
struct JsonCallbackExtractor13ec770
{
    static bool Extract(JsonCallbackExtractorsJsonReader* a_reader, const char* a_key, JsonCallbackExtractorsJsonCallback a_callback, void* a_context, bool a_quietMissing, bool a_skipNull);
};
