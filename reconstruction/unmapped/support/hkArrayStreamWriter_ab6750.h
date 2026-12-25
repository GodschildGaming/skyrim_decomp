// Source exposure: mixed (the pinned image listing; the image's run-time type information; CommonLibSSE-NG declarations through bshavok/hkArray.h, bshavok/hkArrayUtil.h and bshavok/hkContainerHeapAllocator.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkArrayStreamWriter: EXE_RTTI STANDIN; only what the code uses is declared
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Functionab6750, unk08, buffer, unk18, array, capacity, needed: GUESS(low); slot 09 per the image's table
// hkArray, _data, _size, _capacityAndFlags: from bshavok/hkArray.h, labelled there
// getAllocator, hkContainerHeapAllocator: from bshavok/hkContainerHeapAllocator.h (included by the .cpp), labelled there
// hkArrayUtil, _reserve, kCapacityMask: from bshavok/hkArrayUtil.h (included by the .cpp), labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"

// A partial view of hkArrayStreamWriter: only what the compared function uses is declared.
class hkArrayStreamWriter
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    // guess: empties the text buffer and sets unk18 to 0, grows the buffer to at least twice its capacity if it has no
    // room for one character, and puts a terminating zero at its start.
    virtual void Functionab6750();  // 09  // compared: 0xab6750

    std::uint64_t  unk08;   // 08
    hkArray<char>* buffer;  // 10
    std::int32_t   unk18;   // 18
};
