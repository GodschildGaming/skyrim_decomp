// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj52f6a0, Obj52f6a0::Function52f6a0, unk00, unk90: GUESS(low)
// BoolArray52f6a0, SetAt, a_index, a_element: GUESS(low) STANDIN; the update rules are read from the listing
// _data, _capacity, _freeIdx, _size, _growthSize: GUESS(low); the names follow the members of NiTArray in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), here public
#pragma once

#include <cstddef>
#include <cstdint>

// An array of flags that keeps one count of the slots used and one of the flags set.
class BoolArray52f6a0
{
public:
    // Stores a flag, extending the used range to reach it and keeping the count of set flags.
    void SetAt(std::uint16_t a_index, const bool& a_element)
    {
        if (a_index >= _freeIdx) {
            _freeIdx = a_index + 1;
            if (a_element) {
                ++_size;
            }
        } else if (a_element) {
            if (!_data[a_index]) {
                ++_size;
            }
        } else if (_data[a_index]) {
            --_size;
        }
        _data[a_index] = a_element;
    }

    virtual ~BoolArray52f6a0();  // 00

    bool* _data;                // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

class Obj52f6a0
{
public:
    void Function52f6a0();  // compared: 0x52f6a0

    std::uint8_t unk00[0x90];  // 00
    BoolArray52f6a0 unk90;     // 90
};
static_assert(offsetof(Obj52f6a0, unk90) == 0x90, "unk90 offset");
