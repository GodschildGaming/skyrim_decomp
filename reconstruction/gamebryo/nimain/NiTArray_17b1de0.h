// Source exposure: mixed (the pinned image listing; the image's run-time type information; community and sibling declarations through NiPointer.h).
// Code origin: original; the declarations follow the pinned image listing, names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTArray: EXE_RTTI; the second template argument of NiTArray, NiTNewInterface, is left out
// NiMetricsOutputModule: EXE_RTTI STANDIN; only its base is needed here
// NiTArray::base, unk10: GUESS(low)
#pragma once

#include <cstdint>

#include "NiPointer.h"

// A counted object that receives the engine's measurements.
class NiMetricsOutputModule : public NiRefObject
{
};

// An array that owns its elements.
template <class T>
class NiTArray
{
public:
    // Destroys the elements and frees them.
    virtual ~NiTArray() { delete[] base; }

    T* base;              // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(NiTArray<NiPointer<NiRefObject>>) == 0x18, "NiTArray size");
