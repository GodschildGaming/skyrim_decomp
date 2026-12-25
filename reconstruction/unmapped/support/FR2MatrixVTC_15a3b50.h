// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; Fallout 4 PDB names and the public Fallout 3 sibling decompilation through the included header).
// Code origin: adapted from the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142932f40.cpp:31
// FR2MatrixVTC, m_data, numRows, numCols: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kMatrixContext, a_other: GUESS(low)
// AutoMemContext: declared in bscore/AutoMemContext.h
// Adapted bodies: the copy constructor follows the cited class of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <vector>

#include "../../bscore/AutoMemContext.h"

// A matrix whose elements stand row after row in one block.
template <class T>
class FR2MatrixVTC
{
public:
    // Copies the size and the elements; the new block belongs to the allocation context of the matrices.
    FR2MatrixVTC(const FR2MatrixVTC& a_other) :
        numRows(a_other.numRows),
        numCols(a_other.numCols)
    {
        constexpr std::uint32_t kMatrixContext = 0x51;

        AutoMemContext context(kMatrixContext);
        m_data.resize(numRows * numCols);
        if (m_data.size() != 0 && a_other.m_data.size() != 0)
        {
            std::memcpy(&m_data[0], &a_other.m_data[0], numCols * numRows * sizeof(T));
        }
    }

    std::vector<T> m_data;   // 00
    std::uint32_t  numRows;  // 18
    std::uint32_t  numCols;  // 1C
};
static_assert(sizeof(FR2MatrixVTC<float>) == 0x20, "FR2MatrixVTC size");
