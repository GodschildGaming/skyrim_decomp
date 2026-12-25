// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_2_f4.cpp:374
// TESDataHandler, interiorCells, TESObjectCELL::cellFlags, TESObjectCELL::cellGameFlags, NiTPrimitiveArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray, NiTArray::SetSize, SetAt, m_pBase, m_usMaxSize, m_usSize, m_usUsed, m_usIncrease: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESDataHandler::NewCell, TESObjectCELL::SetInterior, TESObjectCELL::CreateCellData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Cell1baca0, unk020, unk044, unk0000, a_editorID, a_interior, a_size, a_newSize, a_index, a_value: GUESS(low) STANDIN; the cell class is the game's TESObjectCELL
// TESForm, MemoryManager: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "declarations/TESForm.h"

// A cell, reduced to what its creation touches.
class Cell1baca0 : public TESForm
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    Cell1baca0();                       // callee at 0x2b7ce0
    void SetInterior(bool a_interior);  // callee at 0x2bf550
    void CreateCellData();              // callee at 0x2bbc80

    std::uint8_t  unk020[0x20];    // 020
    std::uint16_t cellFlags;       // 040
    std::uint16_t cellGameFlags;   // 042
    std::uint8_t  unk044[0x104];   // 044
};
static_assert(offsetof(Cell1baca0, cellFlags) == 0x40, "Cell1baca0 flags offset");
static_assert(sizeof(Cell1baca0) == 0x148, "Cell1baca0 size");

// An array that grows when an element is set past its end.
template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();                    // 00
    void SetSize(std::uint32_t a_newSize);  // callee at 0x1c9750

    // Stores an element and keeps the counts of slots reached and slots filled.
    void SetAt(std::uint32_t a_index, const T& a_value)
    {
        if (a_index >= m_usMaxSize) {
            SetSize(a_index + m_usIncrease);
        }
        if (a_index >= m_usSize) {
            m_usSize = static_cast<std::uint16_t>(a_index + 1);
            ++m_usUsed;
        } else if (!m_pBase[a_index]) {
            ++m_usUsed;
        }
        m_pBase[a_index] = a_value;
    }

    T*            m_pBase;       // 08
    std::uint16_t m_usMaxSize;   // 10
    std::uint16_t m_usSize;      // 12
    std::uint16_t m_usUsed;      // 14
    std::uint16_t m_usIncrease;  // 16
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
};
static_assert(sizeof(NiTPrimitiveArray<Cell1baca0*>) == 0x18, "NiTPrimitiveArray size");

// Owner of all loaded forms, reduced to the list of interior cells.
class TESDataHandler
{
public:
    Cell1baca0* NewCell(const char* a_editorID);

    std::uint8_t                   unk0000[0xD08];  // 0000
    NiTPrimitiveArray<Cell1baca0*> interiorCells;   // 0D08
};
static_assert(offsetof(TESDataHandler, interiorCells) == 0xD08, "TESDataHandler interior cells offset");
