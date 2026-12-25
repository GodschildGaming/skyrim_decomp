// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; an FO4 PDB name via the shared AutoMemContext header; F3 sibling cited for resemblance only, its files not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The header's TESObjectCELL::IsInteriorCell follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESObjectCELL.cpp:140 (MIT); that body was not opened. The two buffer searches have the same loop as this project's merged units bsmain/TES_1ab430 and bsmain/TES_1ab720, the out-of-line copies of the same searches. The origin check reports TestBit as similar to the momusdigital/f3_decomp@f5bac1b5 file cited in the Sibling source line (CC0-1.0); that file was not opened while drafting; nothing was adapted from it. The shared AutoMemContext header carries its own sibling credit.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TES, TESObjectCELL, TESWorldSpace, TESDataHandler, BGSSaveLoadGame, BGSLargeRefData, bhkWorld, NiAVObject, NiNode, NiUpdateData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::IsInteriorCell, interiorBuffer, worldSpace, cellFlags, cellGameFlags, cellState, flags, largeRefData, children, time, _data, _capacity, _freeIdx, _size, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTObjectArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a plain struct in place of the community template
// currentGridX, currentGridY, exteriorBuffer, TES::LoadGridCells, TES::IsExteriorCellInBuffer, TESDataHandler::CreateCellAt, TESObjectCELL::GetOrCreateCell3D, TESObjectCELL::FinishAttach, NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::IsInteriorCellInBuffer, IsCellInBuffer, TestBit, TES::Function1aabb0, TES::Function1ab460, bhkWorld::Function104df50, bhkWorld::Function104df60, TESWorldSpace::Function30fd00, BGSLargeRefData::Function2921f0, BGSSaveLoadGame::Function615af0, BGSSaveLoadGame::flags340, System219e570, System219e570::Function77d7b0, vtable, kGridLoadMemoryContext, kInteriorCell, kGridLoadInProgress, kSaveLoadBit1, kCellAttachQueued, kWorldFlag40, g_tes32303b8, g_gridsToLoad2079eb0, g_dataHandler219ded8, g_exteriorHavokWorld21a0598, g_saveLoadGame3223e18, g_system219e570, g_flag219e5f6, g_interiorBufferSize2077750, g_exteriorBufferSize2077768: GUESS(low)
// AutoMemContext: SYMBOLS(fo4-pdb); declared in the shared header bscore/AutoMemContext.h, which carries its own labels
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"

class TESObjectCELL;

class NiUpdateData
{
public:
    float         time;
    std::uint32_t flags;
};
static_assert(8 == sizeof(NiUpdateData), "two words of update state");

class NiAVObject
{
public:
    // callee at 0xee0930, not compared here
    void UpdateObjectUpwards(NiUpdateData& data);
};

// The node's child list: only the element count is read here.
struct NiTObjectArray
{
    void*         vtable;
    NiAVObject**  _data;
    std::uint16_t _capacity;
    std::uint16_t _freeIdx;
    std::uint16_t _size;
    std::uint16_t _growthSize;
};
static_assert(0x18 == sizeof(NiTObjectArray), "a node's child array");

class NiNode : public NiAVObject
{
public:
    std::uint8_t   unk000[0x110];
    // 110
    NiTObjectArray children;
};
static_assert(0x124 == offsetof(NiNode, children) + offsetof(NiTObjectArray, _size), "the child count");

class bhkWorld
{
public:
    // callees at 0x104df50 and 0x104df60, not compared here; a guess from their merged units: they raise and lower a lock count of the world
    void Function104df50();
    void Function104df60(bool flag);
};

class BGSLargeRefData
{
public:
    // callee at 0x2921f0, not compared here
    void Function2921f0(bool flag);
};

class TESWorldSpace
{
public:
    // Guess: a world flag that asks for the call below.
    static constexpr std::uint8_t kWorldFlag40 = 0x40;

    // callee at 0x30fd00, not compared here
    void Function30fd00();

    std::uint8_t    unk000[0xA0];
    // A0
    std::uint8_t    flags;
    std::uint8_t    unk0A1[0x1AF];
    // 250
    BGSLargeRefData largeRefData;
};
static_assert(0x250 == offsetof(TESWorldSpace, largeRefData), "the world's large reference data");

class TESObjectCELL
{
public:
    static constexpr std::uint16_t kInteriorCell = 1 << 0;
    // Guess: the cell state the second pass finishes attaching.
    static constexpr std::uint8_t  kCellAttachQueued = 6;

    // callees at 0x2c1f60 and 0x2bd4b0, not compared here
    void    FinishAttach(bool flag);
    NiNode* GetOrCreateCell3D();

    bool IsInteriorCell() const { return (cellFlags & kInteriorCell) != 0; }

    std::uint8_t  unk000[0x40];
    // 40
    std::uint16_t cellFlags;
    std::uint16_t cellGameFlags;
    std::uint8_t  cellState;
};
static_assert(0x44 == offsetof(TESObjectCELL, cellState), "the cell state byte");

class TESDataHandler
{
public:
    // callee at 0x1bb4e0, not compared here
    TESObjectCELL* CreateCellAt(std::int32_t x, std::int32_t y, TESWorldSpace* world, bool create);
};

class BGSSaveLoadGame
{
public:
    // Guess: set while the grid cells load.
    static constexpr std::uint32_t kGridLoadInProgress = 0x10;
    // Guess: a bit index into flags340 that skips the call below.
    static constexpr std::uint32_t kSaveLoadBit1 = 1;

    // callee at 0x615af0, not compared here
    void Function615af0(bool flag);

    std::uint8_t  unk000[0x340];
    // 340
    std::uint32_t flags340;
};
static_assert(0x340 == offsetof(BGSSaveLoadGame, flags340), "the save-load state flags");

class System219e570
{
public:
    // callee at 0x77d7b0, not compared here
    void Function77d7b0();
};

// Guess: the width of the loaded exterior grid, in cells.
extern std::uint32_t g_gridsToLoad2079eb0;
// Guess: how many cells each buffer keeps.
extern std::uint32_t g_interiorBufferSize2077750;
extern std::uint32_t g_exteriorBufferSize2077768;
extern TESDataHandler* g_dataHandler219ded8;
extern bhkWorld** g_exteriorHavokWorld21a0598;
extern BGSSaveLoadGame* g_saveLoadGame3223e18;
extern System219e570* g_system219e570;
extern bool g_flag219e5f6;

// A flag-word bit test by bit index (cookbook rule 16).
inline bool TestBit(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

class TES
{
public:
    // memory context the grid load runs under
    static constexpr std::uint32_t kGridLoadMemoryContext = 0x6A;

    // Loads the cells of the grid around the current grid centre, then finishes attaching them.
    void LoadGridCells();  // compared: 0x1ab080

    // callees at 0x1aabb0 and 0x1ab460, not compared here
    void Function1aabb0(std::int32_t gridX, std::int32_t gridY, std::int32_t cellX, std::int32_t cellY);
    void Function1ab460(TESObjectCELL* cell);

    // The interior buffer search; also compiled out of line at 0x1ab430, not compared here.
    bool IsInteriorCellInBuffer(TESObjectCELL* cell)
    {
        for (std::uint32_t i = 0; i < g_interiorBufferSize2077750; ++i) {
            if (interiorBuffer[i] == cell) {
                return true;
            }
        }
        return false;
    }

    // The exterior buffer search; also compiled out of line at 0x1ab720, not compared here.
    bool IsExteriorCellInBuffer(TESObjectCELL* cell)
    {
        for (std::uint32_t i = 0; i < g_exteriorBufferSize2077768; ++i) {
            if (exteriorBuffer[i] == cell) {
                return true;
            }
        }
        return false;
    }

    std::uint8_t    unk000[0xB0];
    // B0
    std::int32_t    currentGridX;
    std::int32_t    currentGridY;
    std::uint8_t    unk0B8[0x10];
    // C8
    TESObjectCELL** interiorBuffer;
    TESObjectCELL** exteriorBuffer;
    std::uint8_t    unk0D8[0x70];
    // 148
    TESWorldSpace*  worldSpace;
};
static_assert(0xB0 == offsetof(TES, currentGridX), "the current grid centre");
static_assert(0x148 == offsetof(TES, worldSpace), "the current world space");

extern TES* g_tes32303b8;

// Whether the cell sits in the game's buffer for its kind of cell.
inline bool IsCellInBuffer(TESObjectCELL* cell)
{
    return cell->IsInteriorCell() ? g_tes32303b8->IsInteriorCellInBuffer(cell) : g_tes32303b8->IsExteriorCellInBuffer(cell);
}
