// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione06be0, Elem_e06be0, Array_e06be0, Owner_e06be0, DestructArray_e06be0, DestroyElem_e06be0, ResizeNoConstruct_e06be0, ReserveArray_e06be0, CopyElem_e06be0, data00, size08, cap10, arr88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_e06be0 {
    std::uint8_t unk00[0x38];
};

static_assert(sizeof(Elem_e06be0) == 0x38, "");

struct Array_e06be0 {
    Elem_e06be0* data00;
    std::size_t size08;
    std::size_t cap10;
};

static_assert(offsetof(Array_e06be0, data00) == 0x00, "");
static_assert(offsetof(Array_e06be0, size08) == 0x08, "");
static_assert(offsetof(Array_e06be0, cap10) == 0x10, "");

struct Owner_e06be0 {
    std::uint8_t unk00[0x88];
    Array_e06be0 arr88;
};

static_assert(offsetof(Owner_e06be0, arr88) == 0x88, "");

void DestroyElem_e06be0(Elem_e06be0* a_elem);
void ReserveArray_e06be0(Array_e06be0* a_arr, Array_e06be0* a_heap, std::size_t a_newCap);
void CopyElem_e06be0(Elem_e06be0* a_dst, const Elem_e06be0* a_src);

std::uint32_t Functione06be0(Owner_e06be0* a_owner, const Elem_e06be0* a_val);
