// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing; further sources through the included shared header).
// Code origin: adapted from the matched twin 0x152b120 (reconstruction/bsshader/ImageSpaceShaderParam_152b120.cpp), rewritten as two overloads; the class comes from the merged reconstruction/bsshader/ImageSpaceShaderParam_152afd0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x152b120 (reconstruction/bsshader/ImageSpaceShaderParam_152b120.cpp), split into the two overloads.
// 0x152b090 ImageSpaceShaderParam_152b090::SetVertexConstant
// CI hash: 0x152b090 ?SetVertexConstant@ImageSpaceShaderParam_152b090@@QEAAXHPEBM@Z
#include "ImageSpaceShaderParam_152b090.h"

// Stores the four floats at a_values as the vertex constant at a_index.
void ImageSpaceShaderParam_152b090::SetVertexConstant(std::int32_t a_index, const float* a_values)
{
    SetVertexConstant(a_index, a_values[0], a_values[1], a_values[2], a_values[3]);
}
