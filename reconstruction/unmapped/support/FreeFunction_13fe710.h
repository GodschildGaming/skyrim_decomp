// Source exposure: mixed (the pinned image listing; declarations from the included FreeFunction_1407490.h; function boundaries from CrashLogger's PDB through the included headers).
// Code origin: written from the pinned image listing; the function bodies follow the merged unit unmapped/support/FreeFunction_1407490.
// SPDX-License-Identifier: CC0-1.0
// Function13fe710, Function1400e70, Function1400a60, Record1400a60, Response13fe710, Response13fe710::unk5A8, Text_1b0f5f0, Text_1b0f620, Text_1b0f5a0, Text_1b0f5c8, Text_1b0f5e0: GUESS(low) STANDIN; original names unknown
// a_json, a_result, a_state, a_message: GUESS(low)
// FindJson_13e6bd0, InlineText, JsonFieldExtractors1 types and functions: declared and labelled in the included headers
// Adapted bodies: ConvertPurchasePreviewResult_1407490 in reconstruction/unmapped/support/FreeFunction_1407490.cpp (this repository, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1407490.h"

// What the nested object of the answer is converted to. The function at 0x1400a60 fills in its members, the last of which ends at 0x5A8.
class Record1400a60
{
public:
    std::uint8_t unk000[0x5A8];  // 000
};
static_assert(sizeof(Record1400a60) == 0x5A8, "Record1400a60 size");

// An answer: the record and one more text. guess: both functions fill in the same type; they use the same members.
class Response13fe710 : public Record1400a60
{
public:
    InlineText<char, 0x28> unk5A8;  // 5A8
};
static_assert(offsetof(Response13fe710, unk5A8) == 0x5A8, "unk5A8 offset");
static_assert(sizeof(Response13fe710) == 0x5F0, "Response13fe710 size");

extern "C" const char Text_1b0f5f0[];  // the name that the first function gives in its messages
extern "C" const char Text_1b0f620[];  // the path of the text that the first function reads
extern "C" const char Text_1b0f5a0[];  // the name that the second function gives in its messages
extern "C" const char Text_1b0f5c8[];  // the path of the text that the second function reads
extern "C" const char Text_1b0f5e0[];  // the path of the nested object, for both functions

// Fills in the record from the nested object.
void Function1400a60(void* a_json, Record1400a60* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // callee at 0x1400a60, declared only

void Function13fe710(void* a_json, Response13fe710* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // compared: 0x13fe710
void Function1400e70(void* a_json, Response13fe710* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // compared: 0x1400e70
