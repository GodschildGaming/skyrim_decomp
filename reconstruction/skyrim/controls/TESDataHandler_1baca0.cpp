// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; Fallout 4 PDB names and the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_2_f4.cpp:374
// 0x1baca0 TESDataHandler::NewCell
// CI hash: 0x1baca0 ?NewCell@TESDataHandler@@QEAAPEAVCell1baca0@@PEBD@Z
// Adapted bodies: TESDataHandler::NewCell follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESDataHandler_1baca0.h"

#include "bscore/AutoMemContext.h"

namespace
{
// The memory context a new cell is created under.
constexpr std::uint32_t kCellMemoryContext = 0x6A;

// Cell flag bit 1; a new interior cell starts without it.
constexpr std::uint16_t kCellFlagBit1 = 1 << 1;
}

// Creates an empty interior cell and adds it to the list of interior cells.
Cell1baca0* TESDataHandler::NewCell(const char* a_editorID)
{
    AutoMemContext memoryContext(kCellMemoryContext);

    Cell1baca0* cell = new Cell1baca0();
    cell->SetFormEditorID(a_editorID);
    cell->SetInterior(true);
    cell->cellFlags &= static_cast<std::uint16_t>(~kCellFlagBit1);
    cell->CreateCellData();

    interiorCells.SetAt(interiorCells.m_usSize, cell);
    cell->SetAltered(true);
    return cell;
}
