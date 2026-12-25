// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array template and the parts are those of PairArray_58eb10.h.
// SPDX-License-Identifier: CC0-1.0
// Element575560, Element5ad210, Element5fbf40, Element62bb20, Element93b770, Part62bf20, Part93b810: GUESS(low) STANDIN; only the sizes and the destructors are known
// part00, part08, part10, part18, part20, part28, part40, part50, part78, unk00, unk38, unk40, unk48, unk80: GUESS(low); members named by offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "PairArray_58eb10.h"

// Two more parts of the elements.
struct Part62bf20
{
    ~Part62bf20();  // callee at 0x62bf20

    std::uint64_t unk00[5];  // 00
};
static_assert(sizeof(Part62bf20) == 0x28, "Part62bf20 size");

// Itself an array; its destructor is compared in PairArray_58eb10.cpp under the name of that array.
struct Part93b810
{
    ~Part93b810();  // callee at 0x93b810

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Part93b810) == 0x18, "Part93b810 size");

struct Element575560
{
    Part125ad10   part00;  // 00
    Partce7b10    part28;  // 28
    std::uint64_t unk38;  // 38
    Parteb1100    part40;  // 40
    std::uint64_t unk48;  // 48
    Part125ad10   part50;  // 50
    Parteb1100    part78;  // 78
    std::uint64_t unk80;  // 80
};
static_assert(offsetof(Element575560, unk80) == 0x80, "Element575560::unk80 offset");
static_assert(sizeof(Element575560) == 0x88, "the step between two elements");

struct Element5ad210
{
    Parteb1100    part00;  // 00
    Parteb1100    part08;  // 08
    Part125ad10   part10;  // 10
};
static_assert(offsetof(Element5ad210, part10) == 0x10, "Element5ad210::part10 offset");
static_assert(sizeof(Element5ad210) == 0x38, "the step between two elements");

struct Element5fbf40
{
    std::uint64_t unk00[3];  // 00
    Part10d6a0    part18;  // 18
    Part10d6a0    part28;  // 28
};
static_assert(offsetof(Element5fbf40, part28) == 0x28, "Element5fbf40::part28 offset");
static_assert(sizeof(Element5fbf40) == 0x38, "the step between two elements");

struct Element62bb20
{
    std::uint64_t unk00[3];  // 00
    Part62bf20    part18;  // 18
    Parteb1100    part40;  // 40
};
static_assert(offsetof(Element62bb20, part40) == 0x40, "Element62bb20::part40 offset");
static_assert(sizeof(Element62bb20) == 0x48, "the step between two elements");

struct Element93b770
{
    Part10d6a0    part00;  // 00
    Part10d6a0    part10;  // 10
    Parteb1100    part20;  // 20
    Part93b810    part28;  // 28
    std::uint64_t unk40[4];  // 40
};
static_assert(offsetof(Element93b770, unk40) == 0x40, "Element93b770::unk40 offset");
static_assert(sizeof(Element93b770) == 0x60, "the step between two elements");
