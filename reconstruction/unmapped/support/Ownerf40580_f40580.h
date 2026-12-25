// Source exposure: mixed (binary-analysis of the pinned image; the NiPoint3 declaration in gamebryo/nimain/NiQuatTransform.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf40580, Ownerf40580::Run, Testf40580, Nodef40580, Dataf40580, Recordf40580, FindTest, a_record, a_node, a_root, test, object, other, root, otherRoot, pointA, pointB, data, first, second, point, kNone, kContinue, kStop, unk00, unk20: GUESS(low); partial views, only what the code uses is declared
// NiPoint3: from gamebryo/nimain/NiQuatTransform.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiQuatTransform.h"

struct Recordf40580;

// A callback that examines one record; its result is one of the values below.
using Testf40580 = std::int32_t (*)(Recordf40580* a_record);

struct Dataf40580
{
    std::uint32_t unk00[20];  // 00
    Testf40580    test;       // 50
};
static_assert(offsetof(Dataf40580, test) == 0x50, "test offset");

struct Nodef40580
{
    std::uint32_t unk00[16];  // 00
    Dataf40580*   data;       // 40
};
static_assert(offsetof(Nodef40580, data) == 0x40, "data offset");

struct Recordf40580
{
    Nodef40580*   object;     // 00
    Nodef40580*   other;      // 08
    Nodef40580*   root;       // 10
    Nodef40580*   otherRoot;  // 18
    std::uint32_t unk20[4];   // 20
    NiPoint3      pointA;     // 30
    NiPoint3      pointB;     // 3C
};
static_assert(offsetof(Recordf40580, pointA) == 0x30, "pointA offset");
static_assert(sizeof(Recordf40580) == 0x48, "Recordf40580 size");

class Ownerf40580
{
public:
    static constexpr std::int32_t kNone = 0;
    static constexpr std::int32_t kContinue = 1;
    static constexpr std::int32_t kStop = 2;

    // Runs the callback of each side that has one, the second time with the two sides swapped. Gives kNone when both
    // results are kNone, kStop when either is kStop and kContinue otherwise.
    std::int32_t Run(Recordf40580& a_record);  // compared: 0xf40580

private:
    // Gives the callback of the node's data, or of the root's data when the node has no data; null when neither has
    // data or the chosen data has no callback.
    static Testf40580 FindTest(const Nodef40580& a_node, const Nodef40580* a_root)
    {
        const Dataf40580* data = a_node.data;
        if (!data) {
            data = a_root->data;
        }
        return data ? data->test : nullptr;
    }
};
