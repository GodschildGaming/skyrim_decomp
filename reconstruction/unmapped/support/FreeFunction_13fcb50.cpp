// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h and JsonFieldExtractors1.h reach headers that took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: written from the pinned image listing; the parameters and the reader follow unmapped/support/FreeFunction_1407490.h, the merged function of the same kind.
// SPDX-License-Identifier: CC0-1.0
// reader, numberReader: GUESS(low)
// 0x13fcb50 FreeFunction_13fcb50
// 0x13fcfd0 FreeFunction_13fcfd0
// 0x1401980 FreeFunction_1401980
// Adapted bodies: the set-up of the reader, from ConvertPurchasePreviewResult_1407490 in unmapped/support/FreeFunction_1407490.cpp
// Names as labelled in the header.
#include "FreeFunction_13fcb50.h"

// Reads the two texts and the number, then the list. Stops at the first field that cannot be read.
// guess: one reader for the numbers and one for the texts, as the two kinds are read by different sets of functions; the same in the function below.
void FreeFunction_13fcb50(void* a_json, Record13fcb50* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message)
{
    JsonFieldExtractors1JsonReader numberReader = { Text_1b0f9c0, a_json, a_state, a_message };
    JsonFieldExtractors1JsonReader reader = { Text_1b0f9c0, a_json, a_state, a_message };
    if (JsonFieldExtractors1::Wrap13ee540(&reader, Text_1af2d48, &a_result->unk60, false, false) &&
        JsonFieldExtractors1::Wrap13ee360(&reader, Text_1af35c8, &a_result->unk18, false, false) &&
        ReadInteger_1447fc0(&numberReader, Text_1b0f708, &a_result->unk58, false, false)) {
        FreeFunction_13fcc30(Text_1afcd00, a_json, &a_result->unk00, a_state, a_message);
    }
}

// Reads the three texts and the number, then the first list, and the second one when the first left no error.
// Stops at the first field that cannot be read.
void FreeFunction_13fcfd0(void* a_json, Record13fcfd0* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message)
{
    JsonFieldExtractors1JsonReader numberReader = { Text_1b0f960, a_json, a_state, a_message };
    JsonFieldExtractors1JsonReader reader = { Text_1b0f960, a_json, a_state, a_message };
    if (JsonFieldExtractors1::Wrap13ee540(&reader, Text_1af2d48, &a_result->unkC0, false, false) &&
        JsonFieldExtractors1::Wrap13ee360(&reader, Text_1af35c8, &a_result->unk30, false, false) &&
        JsonFieldExtractors1::Wrap13ee720(&reader, Text_1b0f980, &a_result->unk70, false, false) &&
        ReadInteger_1447fc0(&numberReader, Text_1b0f708, &a_result->unkB8, false, false)) {
        FreeFunction_13fcc30(Text_1af2d58, a_json, &a_result->unk00, a_state, a_message);
        if (a_state->code == 0) {
            FreeFunction_13fcc30(Text_1af2d50, a_json, &a_result->unk18, a_state, a_message);
        }
    }
}

// Clears the error, then reads the seven numbers and stops at the first that cannot be read. When the last one is there
// but cannot be read, that is not recorded as an error.
void FreeFunction_1401980(void* a_json, Record1401980* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message)
{
    JsonFieldExtractors1JsonReader reader = { Text_1b0fb80, a_json, a_state, a_message };
    a_state->code = 0;
    if (ReadInteger_1448370(&reader, Text_1b0fb98, &a_result->unk00, false, false) &&
        ReadInteger_1448370(&reader, Text_18f4798, &a_result->unk08, false, false) &&
        ReadInteger_1448370(&reader, Text_1b0fba8, &a_result->unk10, false, false) &&
        ReadInteger_1448370(&reader, Text_1b0fbb4, &a_result->unk18, false, false) &&
        ReadInteger_1448370(&reader, Text_1b0fbc0, &a_result->unk20, false, false) &&
        ReadInteger_1448370(&reader, Text_1b0fbcc, &a_result->unk28, false, false)) {
        ReadInteger_1448370(&reader, Text_18f47d8, &a_result->unk30, true, false);
    }
}
