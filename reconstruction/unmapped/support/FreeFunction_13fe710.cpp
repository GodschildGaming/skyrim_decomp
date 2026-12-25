// Source exposure: mixed (the pinned image listing; declarations from the included FreeFunction_1407490.h; function boundaries from CrashLogger's PDB through the included headers).
// Code origin: written from the pinned image listing; the function bodies follow the merged unit unmapped/support/FreeFunction_1407490.
// SPDX-License-Identifier: CC0-1.0
// 0x13fe710 Function13fe710
// CI hash: 0x13fe710 ?Function13fe710@@YAXPEAXPEAVResponse13fe710@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// 0x1400e70 Function1400e70
// CI hash: 0x1400e70 ?Function1400e70@@YAXPEAXPEAVResponse13fe710@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: ConvertPurchasePreviewResult_1407490 in reconstruction/unmapped/support/FreeFunction_1407490.cpp (this repository, CC0-1.0)
// kFieldTypeError: GUESS(low)
#include "FreeFunction_13fe710.h"

// The error code for a field that could not be read.
constexpr unsigned long long kFieldTypeError = 0x1000000010001ull;

// Reads the text, then the record from the nested object. When there is no nested object, it records and logs an
// error; when the text cannot be read, it stops there.
void Function13fe710(void* a_json, Response13fe710* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message)
{
    JsonFieldExtractors1JsonReader reader = { Text_1b0f5f0, a_json, a_state, a_message };
    if (!JsonFieldExtractors1::Wrap13ee540(&reader, Text_1b0f620, &a_result->unk5A8, false, false)) {
        return;
    }

    void* nested;
    if (FindJson_13e6bd0(a_json, Text_1b0f5e0, &nested) == 0) {
        Function1400a60(nested, a_result, a_state, a_message);
        return;
    }

    JsonFormatErr_13a06d0(a_message, Text_1b01760, Text_1b0f5f0, Text_1b0f5e0);
    a_state->code = kFieldTypeError;
    if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
            LogConsole_12d7c70(1, Text_1b01780, Text_1b0f5f0, Text_1b0f5e0);
        }
        if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
            LogSink_12d7cb0(1, Text_1b01780, Text_1b0f5f0, Text_1b0f5e0);
        }
    }
}

// The same steps for another kind of answer, whose text is at another path.
void Function1400e70(void* a_json, Response13fe710* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message)
{
    JsonFieldExtractors1JsonReader reader = { Text_1b0f5a0, a_json, a_state, a_message };
    if (!JsonFieldExtractors1::Wrap13ee540(&reader, Text_1b0f5c8, &a_result->unk5A8, false, false)) {
        return;
    }

    void* nested;
    if (FindJson_13e6bd0(a_json, Text_1b0f5e0, &nested) == 0) {
        Function1400a60(nested, a_result, a_state, a_message);
        return;
    }

    JsonFormatErr_13a06d0(a_message, Text_1b01760, Text_1b0f5a0, Text_1b0f5e0);
    a_state->code = kFieldTypeError;
    if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
            LogConsole_12d7c70(1, Text_1b01780, Text_1b0f5a0, Text_1b0f5e0);
        }
        if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
            LogSink_12d7cb0(1, Text_1b01780, Text_1b0f5a0, Text_1b0f5e0);
        }
    }
}
