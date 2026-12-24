// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing; further sources through the included shared header).
// Code origin: adapted from the matched twin 0x152b120 (reconstruction/bsshader/ImageSpaceShaderParam_152b120.cpp), rewritten as two overloads; the class comes from the merged reconstruction/bsshader/ImageSpaceShaderParam_152afd0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceShaderParam_152b090: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ImageSpaceShaderParam with the two member functions this unit needs
// ImageSpaceShaderParam_152b090::SetVertexConstant: SYMBOLS(tesv-2013-map); both overloads
// a_index, a_x, a_y, a_z, a_w, a_values: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ImageSpaceShaderParam_152afd0.h"

// The merged ImageSpaceShaderParam declares the constant groups, but not these setters.
class ImageSpaceShaderParam_152b090 : public ImageSpaceShaderParam
{
public:
    // Stores four floats as the vertex constant at a_index.
    void SetVertexConstant(std::int32_t a_index, float a_x, float a_y, float a_z, float a_w)
    {
        a_index *= 4;
        vertexConstantGroup[a_index++] = a_x;
        vertexConstantGroup[a_index++] = a_y;
        vertexConstantGroup[a_index++] = a_z;
        vertexConstantGroup[a_index] = a_w;
    }

    void SetVertexConstant(std::int32_t a_index, const float* a_values);  // compared: 0x152b090
};
static_assert(offsetof(ImageSpaceShaderParam_152b090, vertexConstantGroup) == 0x30, "ImageSpaceShaderParam::vertexConstantGroup offset");
