// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SightCell_1202150::Read, SightCell_1202150, SightReader_1202150, InfoMap_1202150: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// allSeen, seen, info, cell, ReadCount, ReadByte, ReadFormID, ReadBool, GetInfo, a_stream, count, formID: GUESS(low); reads the seen triangles of one navigation mesh cell
#pragma once

#include <cstdint>

#include "skyrim_shared/pathfinding/BSNavmeshInfoMap.h"
#include "unmapped/wrappers/BSTArrayResizeTrivial3.h"

// Reads single values; only the slots used here are named.
struct SightReader_1202150
{
    virtual void Unk00();                             // 00
    virtual void Unk08();                             // 01
    virtual void Unk10();                             // 02
    virtual void Unk18();                             // 03
    virtual void ReadCount(std::uint32_t& a_value);   // 04
    virtual void Unk28();                             // 05
    virtual void Unk30();                             // 06
    virtual void Unk38();                             // 07
    virtual void Unk40();                             // 08
    virtual void ReadByte(std::uint8_t& a_value);     // 09
    virtual void ReadBool(bool& a_value);             // 10
    virtual void Unk58();                             // 11
    virtual void ReadFormID(std::uint32_t& a_value);  // 12
};

// The table of navigation mesh records.
struct InfoMap_1202150
{
    virtual void Unk00();                          // 00
    virtual void Unk08();                          // 01
    virtual void* GetInfo(std::uint32_t a_formID);  // 02
};

// Partial view of SightCell_1202150: what is read from the stream.
struct SightCell_1202150
{
    void Read(SightReader_1202150& a_stream);

    std::uint64_t unk00;     // 00
    bool          allSeen;   // 08
    BSTArrayHeap  seen;      // 10
    void*         info;      // 28
    std::uint32_t cell;      // 30
};
