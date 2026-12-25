// 0x154bf00 Function154bf00
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_154bf00.h"

// Copies four indexed 32-bit fields from the input record into the output buffer.
void Function154bf00(OutputBuf_154bf00* outBuf, const InputData_154bf00* input) {
    std::size_t dstIndex = g_desc_154bf00->offsetIndex5B;
    std::uint32_t* base = outBuf->values08;
    base[dstIndex] = input->groupA0C[g_index_154bf00].field00;
    base[dstIndex + 1] = input->groupA0C[g_index_154bf00].field04;
    base[dstIndex + 2] = input->groupB1C[g_index_154bf00].field00;
    base[dstIndex + 3] = input->groupB1C[g_index_154bf00].field04;
}
