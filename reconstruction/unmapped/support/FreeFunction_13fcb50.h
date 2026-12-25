// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h and JsonFieldExtractors1.h reach headers that took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: written from the pinned image listing; the parameters and the reader follow unmapped/support/FreeFunction_1407490.h, the merged function of the same kind.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the set-up of the reader, from ConvertPurchasePreviewResult_1407490 in unmapped/support/FreeFunction_1407490.cpp
// FreeFunction_13fcb50, FreeFunction_13fcfd0, FreeFunction_1401980, FreeFunction_13fcc30, a_json, a_result, a_state, a_message, a_path, a_items: GUESS(low)
// Item13fcc30, Record13fcb50, Record13fcfd0, Record1401980, unk000, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk58, unk60, unk70, unkB8, unkC0: GUESS(low) STANDIN; the original names are unknown
// ReadInteger_1447fc0, ReadInteger_1448370, a_reader, a_key, a_value, a_quietErr, a_quietMissing: GUESS(low); the parameters are those of the merged JsonFieldExtractors1
// Text_18f4798, Text_18f47d8, Text_1af2d48, Text_1af2d50, Text_1af2d58, Text_1af35c8, Text_1afcd00, Text_1b0f708, Text_1b0f960, Text_1b0f980, Text_1b0f9c0, Text_1b0fb80, Text_1b0fb98, Text_1b0fba8, Text_1b0fbb4, Text_1b0fbc0, Text_1b0fbcc: GUESS(low); texts named after their addresses
// JsonFieldExtractors1, JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, InlineText: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../wrappers/JsonFieldExtractors1.h"
#include "ServiceRequest.h"

// One item of the lists that the two larger records hold. Only its size is known.
struct Item13fcc30
{
    std::uint8_t unk000[0x8D8];  // 000
};

// A record with one list of items.
struct Record13fcb50
{
    std::vector<Item13fcc30> unk00;  // 00
    InlineText<char, 0x20>   unk18;  // 18
    std::int64_t             unk58;  // 58
    InlineText<char, 0x28>   unk60;  // 60
};
static_assert(offsetof(Record13fcb50, unk18) == 0x18, "Record13fcb50::unk18 offset");
static_assert(offsetof(Record13fcb50, unk58) == 0x58, "Record13fcb50::unk58 offset");
static_assert(offsetof(Record13fcb50, unk60) == 0x60, "Record13fcb50::unk60 offset");

// A record with two lists of items.
struct Record13fcfd0
{
    std::vector<Item13fcc30> unk00;  // 00
    std::vector<Item13fcc30> unk18;  // 18
    InlineText<char, 0x20>   unk30;  // 30
    InlineText<char, 0x28>   unk70;  // 70
    std::int64_t             unkB8;  // B8
    InlineText<char, 0x28>   unkC0;  // C0
};
static_assert(offsetof(Record13fcfd0, unk18) == 0x18, "Record13fcfd0::unk18 offset");
static_assert(offsetof(Record13fcfd0, unk30) == 0x30, "Record13fcfd0::unk30 offset");
static_assert(offsetof(Record13fcfd0, unk70) == 0x70, "Record13fcfd0::unk70 offset");
static_assert(offsetof(Record13fcfd0, unkB8) == 0xB8, "Record13fcfd0::unkB8 offset");
static_assert(offsetof(Record13fcfd0, unkC0) == 0xC0, "Record13fcfd0::unkC0 offset");

// A record of seven numbers.
struct Record1401980
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(offsetof(Record1401980, unk30) == 0x30, "Record1401980::unk30 offset");
static_assert(sizeof(Record1401980) == 0x38, "Record1401980 size");

extern "C" const char Text_18f4798[];
extern "C" const char Text_18f47d8[];
extern "C" const char Text_1af2d48[];
extern "C" const char Text_1af2d50[];
extern "C" const char Text_1af2d58[];
extern "C" const char Text_1af35c8[];
extern "C" const char Text_1afcd00[];
extern "C" const char Text_1b0f708[];
extern "C" const char Text_1b0f960[];
extern "C" const char Text_1b0f980[];
extern "C" const char Text_1b0f9c0[];
extern "C" const char Text_1b0fb80[];
extern "C" const char Text_1b0fb98[];
extern "C" const char Text_1b0fba8[];
extern "C" const char Text_1b0fbb4[];
extern "C" const char Text_1b0fbc0[];
extern "C" const char Text_1b0fbcc[];

// guess: each reads a whole number field and returns whether it was there, as the merged extractors do for their types.
bool ReadInteger_1447fc0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, std::int64_t* a_value, bool a_quietErr, bool a_quietMissing);   // callee at 0x1447fc0
bool ReadInteger_1448370(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, std::uint64_t* a_value, bool a_quietErr, bool a_quietMissing);  // callee at 0x1448370

// guess: converts the list below a_path and appends one item for each entry.
void FreeFunction_13fcc30(const char* a_path, void* a_json, std::vector<Item13fcc30>* a_items, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // callee at 0x13fcc30

void FreeFunction_13fcb50(void* a_json, Record13fcb50* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // compared: 0x13fcb50
void FreeFunction_13fcfd0(void* a_json, Record13fcfd0* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // compared: 0x13fcfd0
void FreeFunction_1401980(void* a_json, Record1401980* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // compared: 0x1401980
