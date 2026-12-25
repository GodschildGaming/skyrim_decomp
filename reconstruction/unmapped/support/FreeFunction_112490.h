// Source exposure: mixed (the pinned image listing; through BSTArray.h, CommonLibSSE-NG declarations).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSScrapArray: from bscore/BSTArray.h, labelled there; Item_15cee20, g_items369adb0: from FreeFunction_15cee20.h; g_items_369ae78: from FreeFunction_12ab60.h
// StoreItem, Function112490, Function11afe0, Function11aff0, Function11b1a0, Function11f6b0, Function12af10, Function136940, Function137500, a_array, a_items, a_index, a_value: GUESS(low); the element types are not identified, only their size of 8 bytes
#pragma once

#include <cstdint>
#include <memory>

#include "../../bscore/BSTArray.h"
#include "FreeFunction_12ab60.h"
#include "FreeFunction_15cee20.h"

// Builds one copy of the value in the slot at the index.
template <class T>
inline void StoreItem(T* a_items, std::uint32_t a_index, const T& a_value)
{
    std::uninitialized_fill_n(a_items + a_index, 1, a_value);
}

// The array functions below do the same for different arrays, so they are probably instances of one array template (a guess).
// None of them reads its third argument; it may be the number of copies (a guess).

// Stores the value in the array's slot at the index.
void Function112490(BSTArray<void*>* a_array, std::uint32_t a_index, std::uint32_t, void* const& a_value);  // compared: 0x112490

// Stores the value in the array's slot at the index.
void Function11afe0(BSTArray<void*>* a_array, std::uint32_t a_index, std::uint32_t, void* const& a_value);  // compared: 0x11afe0

// Stores the value in the array's slot at the index.
void Function11aff0(BSTArray<void*>* a_array, std::uint32_t a_index, std::uint32_t, void* const& a_value);  // compared: 0x11aff0

// Stores the value in the scratch array's slot at the index.
void Function11b1a0(BSScrapArray<void*>* a_array, std::uint32_t a_index, std::uint32_t, void* const& a_value);  // compared: 0x11b1a0

// Stores the value in the slot at the index of the global array g_items369adb0. The first argument is not read.
void Function11f6b0(void*, std::uint32_t a_index, std::uint32_t, Item_15cee20* const& a_value);  // compared: 0x11f6b0

// Stores the value in the slot at the index of the global array g_items_369ae78. The first argument is not read.
void Function12af10(void*, std::uint32_t a_index, std::uint32_t, void* const& a_value);  // compared: 0x12af10

// Stores the value in the array's slot at the index.
void Function136940(BSTArray<void*>* a_array, std::uint32_t a_index, std::uint32_t, void* const& a_value);  // compared: 0x136940

// Stores the value in the array's slot at the index.
void Function137500(BSTArray<void*>* a_array, std::uint32_t a_index, std::uint32_t, void* const& a_value);  // compared: 0x137500
