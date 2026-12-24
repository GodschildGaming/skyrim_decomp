// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations).
// Code origin: original; the body read from the listing, the array layout from the merged hkArray.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExchangeArrays, a_first, a_second, data, size, capacityAndFlags: GUESS(low)
// ExchangeElementaa6e50: GUESS(low) STANDIN; the element type is not identified
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"

// Exchanges the contents of two arrays: saves the first one, copies the second over it, then stores the saved values.
// The merged hkArray::swap exchanges one member at a time and keeps the counts in 32 bits. Here all three members are
// saved first, and the counts are widened with their sign.
template <class T>
void ExchangeArrays(hkArray<T>& a_first, hkArray<T>& a_second)
{
    T*                  data = a_first._data;
    const std::intptr_t size = a_first._size;
    const std::intptr_t capacityAndFlags = a_first._capacityAndFlags;

    a_first._data = a_second._data;
    a_first._size = a_second._size;
    a_first._capacityAndFlags = a_second._capacityAndFlags;

    a_second._data = data;
    a_second._size = static_cast<std::int32_t>(size);
    a_second._capacityAndFlags = static_cast<std::int32_t>(capacityAndFlags);
}

struct ExchangeElementaa6e50;

extern template void ExchangeArrays(hkArray<ExchangeElementaa6e50>& a_first, hkArray<ExchangeElementaa6e50>& a_second);  // compared: 0xaa6e50
