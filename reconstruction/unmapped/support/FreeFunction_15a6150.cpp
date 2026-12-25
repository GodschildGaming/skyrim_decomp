// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142930000_5_f2.cpp:43
// 0x15a6150 RunLengthEncode
// CI hash: 0x15a6150 ?RunLengthEncode@@YAXAEAV?$ScrapArrayView15a6150@UShortVert@@@@IAEAV?$ScrapArrayView15a6150@C@@AEAI2M@Z
// Adapted bodies: RunLengthEncode and IsBlockMoving follow the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_15a6150.h"

#include <cmath>
#include <cstring>

namespace
{
// Says whether any of the four vertices from a_start on moves by 0.01 or more along an axis.
inline bool IsBlockMoving(ScrapArrayView15a6150<ShortVert>& a_vertices, std::uint32_t a_start, float a_scale)
{
    for (std::uint32_t i = 0; i < 4; ++i)
    {
        const ShortVert& vertex = a_vertices[a_start + i];
        if (std::fabs(vertex.sX * a_scale) >= 0.01f || std::fabs(vertex.sY * a_scale) >= 0.01f || std::fabs(vertex.sZ * a_scale) >= 0.01f)
        {
            return true;
        }
    }
    return false;
}

// Appends the length of a run, split into codes from -127 to 127. An empty run adds nothing.
inline void WriteRun(int& a_run, ScrapArrayView15a6150<std::int8_t>& a_codes, std::uint32_t& a_codeCount)
{
    if (a_run > 0)
    {
        std::int8_t code = 127;
        while (a_run > 0)
        {
            if (a_run < code)
            {
                code = static_cast<std::int8_t>(a_run);
            }
            a_codes[a_codeCount++] = code;
            a_run -= code;
        }
    }
    else if (a_run < 0)
    {
        std::int8_t code = -127;
        while (a_run < 0)
        {
            if (a_run > code)
            {
                code = static_cast<std::int8_t>(a_run);
            }
            a_codes[a_codeCount++] = code;
            a_run -= code;
        }
    }
}
}

// Goes through the vertices in blocks of four; the vertices after the last whole block are always kept.
void RunLengthEncode(ScrapArrayView15a6150<ShortVert>& a_vertices, std::uint32_t a_count, ScrapArrayView15a6150<std::int8_t>& a_codes,
    std::uint32_t& a_vertexCount, std::uint32_t& a_codeCount, float a_scale)
{
    const std::uint32_t blockEnd = a_count & ~3u;
    int                 run = 0;
    std::uint32_t       codeCount = 0;
    std::uint32_t       vertexCount = 0;
    bool                moving = true;
    int                 step = 1;
    std::uint32_t       i;
    for (i = 0; i < blockEnd; i += 4)
    {
        const bool blockMoving = IsBlockMoving(a_vertices, i, a_scale);
        if (blockMoving != moving)
        {
            WriteRun(run, a_codes, codeCount);
            step = blockMoving ? 1 : -1;
            moving = blockMoving;
        }
        run += step;
        if (run > 0)
        {
            memmove_s(&a_vertices[vertexCount], 4 * sizeof(ShortVert), &a_vertices[i], 4 * sizeof(ShortVert));
            vertexCount += 4;
        }
    }
    if (run)
    {
        WriteRun(run, a_codes, codeCount);
    }
    if (i < a_count)
    {
        const std::uint32_t rest = a_count - i;
        const std::uint32_t restSize = rest * sizeof(ShortVert);
        memmove_s(&a_vertices[vertexCount], restSize, &a_vertices[i], restSize);
        vertexCount += rest;
    }
    a_codeCount = codeCount;
    a_vertexCount = vertexCount;
}
