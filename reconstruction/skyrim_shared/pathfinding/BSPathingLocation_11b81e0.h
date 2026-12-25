// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_b_o2.cpp:73
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_f_f2.cpp:8 (name only)
// Adapted bodies: DecRef of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// BSPathingStreamRead, ReadFloat, ReadDouble, ReadInt64, ReadUInt, ReadInt, ReadUShort, ReadShort, ReadByte, ReadChar, ReadBool, DoReadNumericID, ReadNumericID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingCell, IsValid, GetNavMeshInfoFixID, GetNavMeshInfo, BSPathing, FindNavMeshInfoForCell, Read: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, BSNavmeshInfoMap: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot08, Slot09, refCount: GUESS(low) STANDIN
// IsCompatible: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetPathingCell, ReadPathingCell11b8ac0, kNoTriangle, bsNavmeshInfoMapInstance, g_navmeshInfoSource31ec8d8: GUESS(low) STANDIN
// unk0C, unk2C, a_stream, a_value, a_resolved, a_place, a_formID, a_other: GUESS(low) STANDIN
#pragma once

#include <intrin.h>

#include "bscore/BSTArray.h"
#include "bscore/BSTSmartPointer.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

// The reading side of a saved path.
class BSPathingStreamRead
{
public:
    virtual ~BSPathingStreamRead();                                     // 00
    virtual bool ReadFloat(float& a_value);                             // 01
    virtual bool ReadDouble(double& a_value);                           // 02
    virtual bool ReadInt64(__int64& a_value);                           // 03
    virtual bool ReadUInt(unsigned int& a_value);                       // 04
    virtual bool ReadInt(int& a_value);                                 // 05
    virtual bool ReadUShort(unsigned short& a_value);                   // 06
    virtual bool ReadShort(short& a_value);                             // 07
    virtual bool ReadByte(unsigned char& a_value);                      // 08
    virtual bool ReadChar(char& a_value);                               // 09
    virtual bool ReadBool(bool& a_value);                               // 0A
    virtual bool DoReadNumericID(unsigned int& a_value, bool& a_resolved);  // 0B
    virtual bool ReadNumericID(unsigned int& a_value);                  // 0C
};

// The space a location lies in.
class BSPathingCell
{
public:
    virtual ~BSPathingCell();                                               // 00
    virtual void Slot01();                                                  // 01
    virtual void Slot02();                                                  // 02
    virtual void Slot03();                                                  // 03
    virtual void Slot04();                                                  // 04
    virtual void Slot05();                                                  // 05
    virtual void Slot06();                                                  // 06
    virtual bool IsValid() const;                                           // 07
    virtual void Slot08();                                                  // 08
    virtual void Slot09();                                                  // 09
    virtual bool IsCompatible(const BSTSmartPointer<BSPathingCell>& a_other) const;  // 0A

    // the count is lowered atomically because cells are shared between threads
    long DecRef() { return _InterlockedDecrement(&refCount); }

    // volatile: several threads count references to a cell with an atomic decrement
    volatile long refCount;  // 08
};

class BSNavmeshInfo;

class BSNavmeshInfoMap
{
public:
    virtual ~BSNavmeshInfoMap();                                       // 00
    virtual BSNavmeshInfo* GetNavMeshInfoFixID(unsigned int a_formID);  // 01
    virtual BSNavmeshInfo* GetNavMeshInfo(unsigned int a_formID);       // 02
};

class BSPathing
{
public:
    virtual ~BSPathing();                                                                           // 00
    virtual const BSTArray<BSNavmeshInfo*>* FindNavMeshInfoForCell(const BSPathingCell* a_place);  // 01
};

extern "C" BSNavmeshInfoMap* bsNavmeshInfoMapInstance;  // data at 0x31ecc58
extern BSPathing*            g_navmeshInfoSource31ec8d8;  // data at 0x31ec8d8

// Reads the kind of a cell and then the cell.
bool ReadPathingCell11b8ac0(BSPathingStreamRead& a_stream, BSTSmartPointer<BSPathingCell>& a_place);  // callee at 0x11b8ac0

// A point together with its cell and navmesh triangle.
class BSPathingLocation
{
public:
    static const unsigned short kNoTriangle = 0xFFFF;

    void Read(BSPathingStreamRead& a_stream);

    const BSTSmartPointer<BSPathingCell>& GetPathingCell() const;  // callee at 0x11b7070

    NiPoint3                         location;          // 00
    unsigned int                     unk0C;             // 0C
    const BSNavmeshInfo*             navMeshInfo;       // 10, set when the navmesh is known
    const BSTArray<BSNavmeshInfo*>*  navMeshInfoArray;  // 18, the candidates otherwise
    BSTSmartPointer<BSPathingCell>   pathingCell;       // 20
    unsigned short                   triangle;          // 28
    unsigned char                    flags;             // 2A
    unsigned char                    clientData;        // 2B
    unsigned int                     unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");
