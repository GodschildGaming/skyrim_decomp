// Source exposure: mixed (the pinned image listing; through BSTArray.h, CommonLibSSE-NG declarations).
// Code origin: original; written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x112490 Function112490
// 0x11afe0 Function11afe0
// 0x11aff0 Function11aff0
// 0x11b1a0 Function11b1a0
// 0x11f6b0 Function11f6b0
// 0x12af10 Function12af10
// 0x136940 Function136940
// 0x137500 Function137500
// Adapted bodies: none
#include "FreeFunction_112490.h"

// Stores the value in the array's slot at the index.
void Function112490(BSTArray<void*>* a_array, std::uint32_t a_index, std::uint32_t, void* const& a_value)
{
    StoreItem(static_cast<void**>(a_array->data), a_index, a_value);
}

// Stores the value in the array's slot at the index.
void Function11afe0(BSTArray<void*>* a_array, std::uint32_t a_index, std::uint32_t, void* const& a_value)
{
    StoreItem(static_cast<void**>(a_array->data), a_index, a_value);
}

// Stores the value in the array's slot at the index.
void Function11aff0(BSTArray<void*>* a_array, std::uint32_t a_index, std::uint32_t, void* const& a_value)
{
    StoreItem(static_cast<void**>(a_array->data), a_index, a_value);
}

// Stores the value in the scratch array's slot at the index.
void Function11b1a0(BSScrapArray<void*>* a_array, std::uint32_t a_index, std::uint32_t, void* const& a_value)
{
    StoreItem(static_cast<void**>(a_array->data), a_index, a_value);
}

// Stores the value in the slot at the index of the global array g_items369adb0. The first argument is not read.
void Function11f6b0(void*, std::uint32_t a_index, std::uint32_t, Item_15cee20* const& a_value)
{
    StoreItem(g_items369adb0, a_index, a_value);
}

// Stores the value in the slot at the index of the global array g_items_369ae78. The first argument is not read.
void Function12af10(void*, std::uint32_t a_index, std::uint32_t, void* const& a_value)
{
    StoreItem(static_cast<void**>(g_items_369ae78), a_index, a_value);
}

// Stores the value in the array's slot at the index.
void Function136940(BSTArray<void*>* a_array, std::uint32_t a_index, std::uint32_t, void* const& a_value)
{
    StoreItem(static_cast<void**>(a_array->data), a_index, a_value);
}

// Stores the value in the array's slot at the index.
void Function137500(BSTArray<void*>* a_array, std::uint32_t a_index, std::uint32_t, void* const& a_value)
{
    StoreItem(static_cast<void**>(a_array->data), a_index, a_value);
}
