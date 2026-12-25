// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; partial scene object views
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Obj1edf80, Node1edf80: STANDIN GUESS(low)
// Slot00, DeleteThis, GetRTTI, Slot04, Slot05, Slot06, name, unk00, unk08, childData, unk120, childCount, Function1edf80, object, shapeName, gShapeSearchDepth_tls_0x5e0, gShapeSearchIndex_tls_0x5e4, kShapeNotFound, node, count, i, child, found, index: GUESS(low)
// AsNode, AsGeometry: GUESS(low); named after the NiObject slots at the same positions
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class BSGeometry;
struct Node1edf80;

// How deep the running thread's search is, and how many shapes it has passed.
extern __declspec(thread) std::int32_t gShapeSearchDepth_tls_0x5e0;
extern __declspec(thread) std::int32_t gShapeSearchIndex_tls_0x5e4;

// The answer when no shape has the name.
constexpr std::int32_t kShapeNotFound = -1;

// Partial view of a scene object: its name and the two casts the search uses.
struct Obj1edf80
{
    virtual void        Slot00();      // 00
    virtual void        DeleteThis();  // 01
    virtual void*       GetRTTI();     // 02
    virtual Node1edf80* AsNode();      // 03
    virtual void*       Slot04();      // 04
    virtual void*       Slot05();      // 05
    virtual void*       Slot06();      // 06
    virtual BSGeometry* AsGeometry();  // 07

    std::uint8_t  unk08[0x8];  // 08
    BSFixedString name;        // 10
};
static_assert(offsetof(Obj1edf80, name) == 0x10, "Obj1edf80::name offset");

// Partial view of a node: its child array.
struct Node1edf80
{
    std::uint8_t   unk00[0x118];  // 000
    Obj1edf80**    childData;     // 118
    std::uint8_t   unk120[0x2];   // 120
    std::uint16_t  childCount;    // 122
};
static_assert(offsetof(Node1edf80, childCount) == 0x122, "Node1edf80::childCount offset");

std::int32_t Function1edf80(Obj1edf80* object, const BSFixedString& shapeName);  // compared: 0x1edf80
