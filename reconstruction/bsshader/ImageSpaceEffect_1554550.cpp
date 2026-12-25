// Source exposure: mixed (community declarations through the merged header of 0x1554310; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base declarations and their bodies stand in the merged header of 0x1554310
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; the array and heap bodies stand in the merged header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1554550 ImageSpaceEffect_1554550::Function1554550
// CI hash: 0x1554550 ?Function1554550@ImageSpaceEffect_1554550@@QEAAXIIIIIIIIIII@Z
#include "ImageSpaceEffect_1554550.h"

// Allocates an input with 5 value pairs, fills it, and stores it at a_index of the effect's inputs.
void ImageSpaceEffect_1554550::Function1554550(std::uint32_t a_index, std::uint32_t a_first0, std::uint32_t a_first1, std::uint32_t a_first2, std::uint32_t a_first3, std::uint32_t a_first4, std::uint32_t a_second0, std::uint32_t a_second1, std::uint32_t a_second2, std::uint32_t a_second3, std::uint32_t a_second4)
{
    EffectInput_1554550* input = EffectInput_1554550::Allocate();
    input->v00 = a_first0;
    input->v04 = a_second0;
    input->v08 = a_first1;
    input->v0C = a_second1;
    input->v10 = a_first2;
    input->v14 = a_second2;
    input->v18 = a_first3;
    input->v1C = a_second3;
    input->v20 = a_first4;
    input->v24 = a_second4;
    values.SetAt(a_index, input);
}
