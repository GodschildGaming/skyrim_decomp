// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_f_o2.cpp:188
// 0xefaf20 NiGeometryDataefaf20::Replace
// CI hash: 0xefaf20 ?Replace@NiGeometryDataefaf20@@QEAAXGU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0U?$TPtrAllocation@UNiColorA@@@3@U?$TPtrAllocation@VNiPoint2@@@3@GG@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiGeometryDataefaf20_efaf20.h"

// Takes over the given arrays, frees the old ones that change, and computes the bound again.
void NiGeometryDataefaf20::Replace(std::uint16_t a_vertices, Vertices a_vertex, Vertices a_normal, Colors a_color,
    TexCoords a_texture, std::uint16_t a_numTextureSets, std::uint16_t a_nbtMethod)
{
    if (a_vertex._ptr != vertex._ptr)
    {
        DeallocateArray(vertex);
        vertex = a_vertex;
    }
    if (a_normal._ptr != normal._ptr)
    {
        DeallocateArray(normal);
        normal = a_normal;
    }
    if (a_color._ptr != color._ptr)
    {
        DeallocateArray(color);
        color = a_color;
    }
    if (a_texture._ptr != texture._ptr)
    {
        DeallocateArray(texture);
        texture = a_texture;
    }

    vertices = a_vertices;
    dataFlags &= ~(NiGeometryData::NBT_METHOD_MASK | NiGeometryData::TEXTURE_SET_MASK);
    dataFlags |= (a_numTextureSets & NiGeometryData::TEXTURE_SET_MASK) | a_nbtMethod;

    const std::uint16_t activeVertices = GetActiveVertexCount();
    if (activeVertices != 0 && vertex._ptr)
    {
        bound.ComputeFromData(activeVertices, vertex._ptr);
    }
}
