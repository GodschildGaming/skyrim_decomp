// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PointShape_12476d0::Write, PointShape_12476d0, Point_12476d0, PointList_12476d0, ShapeWriter_12476d0, WriteNumber, WriteCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Unk00, x, y, z, local, heapItems, inlineItems, size, Items, values, points, a_stream, a_value, a_size, count, unk: GUESS(low); writes a shape to a stream
#pragma once

#include <cstdint>

// Writes single values.
struct ShapeWriter_12476d0
{
    virtual void Unk00();                          // 00
    virtual void WriteNumber(float a_value);       // 01
    virtual void Unk10();                          // 02
    virtual void Unk18();                          // 03
    virtual void WriteCount(std::uint32_t a_value);  // 04
};

// Three numbers.
struct Point_12476d0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A list with room for ten points of its own.
struct PointList_12476d0
{
    Point_12476d0* Items() { return local < 0 ? inlineItems : heapItems; }

    std::int32_t local;  // 00; negative while the points are inside
    union
    {
        Point_12476d0* heapItems;        // 08
        Point_12476d0  inlineItems[10];  // 08
    };
    std::uint32_t size;  // 80
};

// Six numbers and a list of points.
struct PointShape_12476d0
{
    void Write(ShapeWriter_12476d0& a_stream);

    float             values[6];  // 00
    PointList_12476d0 points;     // 18
};
