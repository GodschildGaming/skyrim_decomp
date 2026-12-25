// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers).
// Code origin: declarations follow the cited siblings; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_c_o2.cpp:515
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c40000_f_o2.cpp:699
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_7_f4.cpp:8
// BGSLoadGameBuffer, LoadDataEndian, LoadFormID, currentOffset, BGSLoadFormData, BGSLoadFormBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatObject, buffer, GetVersion, unk10, unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LogLoadGameError: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadPackedSize, LoadObject, LoadValue, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class CombatObject;

// Reader over the loaded block of a save game.
class BGSLoadGameBuffer
{
public:
    BGSLoadGameBuffer();                // callee at 0x637820
    virtual ~BGSLoadGameBuffer();       // callee at 0x637850
    virtual std::uint8_t GetVersion();  // 01

    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70
    bool LoadFormID(std::uint32_t& a_formID);                                              // callee at 0x637ab0
    // Reads a number stored in one, two or four bytes; its low two bits tell how many.
    std::uint32_t LoadPackedSize();  // callee at 0x637e10
    CombatObject* LoadObject();      // callee at 0x855090

    // Reads one plain value in the save's byte order.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }

    std::uint8_t* buffer;         // 08
    std::uint64_t unk10;          // 10
    std::uint32_t unk18[3];       // 18
    std::uint32_t currentOffset;  // 24
};
static_assert(offsetof(BGSLoadGameBuffer, currentOffset) == 0x24, "currentOffset offset");

class BGSLoadFormData
{
public:
    BGSLoadFormData();  // callee at 0x637370

    std::uint64_t unk00[5];  // 00
};

// Reader over the saved data of one form.
class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
public:
    std::uint8_t GetVersion() override;  // 01
};
static_assert(sizeof(BGSLoadFormBuffer) == 0x50, "BGSLoadFormBuffer size");

void LogLoadGameError(const char* a_format, ...);  // callee at 0x614100
