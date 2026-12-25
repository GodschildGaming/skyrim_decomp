// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JsonFieldReader, Read, owner, document, error, message, JsonDocument, JsonStatus, ReadJsonValue: GUESS(low) STANDIN; the owner class is not identified, the names follow what the messages report
// kJsonLogLevel, kJsonOk, kJsonMissing, kJsonNull, kResponseFieldMissing, kResponseFieldInvalid: GUESS(low) STANDIN
// gLogChannel_20d5040, Text_1b01720, Text_1b01740, Text_1b01760, Text_1b01780, Text_1b0fdc8: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../wrappers/NullCheckedLogForwarders.h"
#include "FixedBuffer13a06d0.h"
#include "Obj12d7c70.h"
#include "Obj12d7cb0.h"

extern "C" unsigned int gLogChannel_20d5040;
extern "C" const char Text_1b01720[];  // a field was null
extern "C" const char Text_1b01740[];  // error in a response, with the response's message
extern "C" const char Text_1b01760[];  // a field was not found
extern "C" const char Text_1b01780[];  // error in a response, with the field that was not found
extern "C" const char Text_1b0fdc8[];  // a field was invalid

class JsonDocument;

// What reading one value of a document can report; other values mean the value has the wrong form.
enum JsonStatus : std::int32_t
{
    kJsonOk = 0,
    kJsonMissing = 0x21,
    kJsonNull = 0x22
};

// Look up a value by name and convert it to the type of the output.
JsonStatus ReadJsonValue(JsonDocument* a_document, const char* a_name, bool* a_value);           // callee at 0x13e6660
JsonStatus ReadJsonValue(JsonDocument* a_document, const char* a_name, double* a_value);         // callee at 0x13e66e0
JsonStatus ReadJsonValue(JsonDocument* a_document, const char* a_name, std::int32_t* a_value);   // callee at 0x13e67c0
JsonStatus ReadJsonValue(JsonDocument* a_document, const char* a_name, std::uint32_t* a_value);  // callee at 0x13e7210
JsonStatus ReadJsonValue(JsonDocument* a_document, const char* a_name, std::uint64_t* a_value);  // callee at 0x13e7330

// Error codes a reader leaves for its caller.
constexpr std::uint64_t kResponseFieldMissing = 0x1000000010001;
constexpr std::uint64_t kResponseFieldInvalid = 0x1000000010002;

// Reads the fields of one response and reports the ones that are missing or malformed.
class JsonFieldReader
{
public:
    template <class T>
    bool Read(const char* a_name, T* a_value, bool a_optional, bool a_nullAllowed);

private:
    const char*         owner;     // 00
    JsonDocument*       document;  // 08
    std::uint64_t*      error;     // 10
    FixedBuffer13a06d0* message;   // 18
};
static_assert(sizeof(JsonFieldReader) == 0x20, "JsonFieldReader size");
