// Source exposure: mixed (the pinned image listing; community declarations through BSFixedString.h; sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NamedEntry_23fea0, Name_23fea0, text, first, second, unk10, unk18, unk20, unk28: GUESS(low) STANDIN
// BSFixedString: from bscore/BSFixedString.h, labelled there
// ClassTypeLeaf17eed0, QClassType: SIBLING(fo4-private@1b765c70, author-permission); as in unmapped/leaves/ClassTypeLeaf17eed0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class ClassTypeLeaf17eed0
{
public:
    static const BSFixedString& QClassType();  // callee at 0x17eed0
};

// A name that starts out as the class name of the leaf type.
struct Name_23fea0
{
    Name_23fea0() : text(ClassTypeLeaf17eed0::QClassType()) {}

    BSFixedString text;  // 00
};

// Starts with the same name twice and nothing else.
class NamedEntry_23fea0
{
public:
    NamedEntry_23fea0();

    Name_23fea0   first;   // 00
    Name_23fea0   second;  // 08
    std::uint32_t unk10;   // 10
    std::uint64_t unk18;   // 18
    std::uint64_t unk20;   // 20
    std::uint32_t unk28;   // 28
};
static_assert(offsetof(NamedEntry_23fea0, unk28) == 0x28, "unk28 offset");
