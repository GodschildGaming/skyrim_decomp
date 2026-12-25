// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; sibling decompilation code through the merged unit named below).
// Code origin: original reconstruction from the pinned image listing; the copy loop follows CopyMembers of the merged unit 0xeee690 (gamebryo/nimain/NiStringsExtraData.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp -- CopyString; independently reconstructed overlap, CC0-1.0.
// NiStringsExtraData: EXE_RTTI
// NiStringsExtraData::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// SetStrings: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); its loop only, through the merged 0xeee690; the name is a guess
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistringsextradata.cpp:74
// size, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStringsExtraData_eeea80, NiAlloc_eac790, NiFree_eaca30, CopyString, unk1C, a_dest, a_capacity, a_source, a_ptr, a_size, a_values: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

#include "NiExtraData.h"

void* NiAlloc_eac790(std::size_t a_size);  // callee at 0xeac790, declared only
void  NiFree_eaca30(void* a_ptr);          // callee at 0xeaca30, declared only

// The bounded copy of the C runtime.
inline void CopyString(char* a_dest, std::size_t a_capacity, const char* a_source)
{
    strcpy_s(a_dest, a_capacity, a_source);
}

// A view of NiStringsExtraData: the merged views of that class do not declare this constructor.
class NiStringsExtraData_eeea80 : public NiExtraData
{
public:
    NiStringsExtraData_eeea80(std::uint32_t a_size, char** a_values);  // compared: 0xeeea80

    // Replaces the strings with copies of a_values; null entries stay null.
    void SetStrings(std::uint32_t a_size, char** a_values)
    {
        for (std::uint32_t i = 0; i < size; ++i) {
            NiFree_eaca30(value[i]);
        }
        NiFree_eaca30(value);

        if (a_values && a_size > 0) {
            size = a_size;
            value = static_cast<char**>(NiAlloc_eac790(static_cast<std::size_t>(a_size) * sizeof(char*)));
            for (std::uint32_t i = 0; i < a_size; ++i) {
                if (a_values[i]) {
                    const std::size_t length = strlen(a_values[i]) + 1;
                    value[i] = static_cast<char*>(NiAlloc_eac790(length));
                    CopyString(value[i], length, a_values[i]);
                } else {
                    value[i] = nullptr;
                }
            }
        } else {
            size = 0;
            value = nullptr;
        }
    }

    std::uint32_t size;   // 18
    std::uint32_t unk1C;  // 1C
    char**        value;  // 20
};
static_assert(offsetof(NiStringsExtraData_eeea80, value) == 0x20, "value offset");
static_assert(sizeof(NiStringsExtraData_eeea80) == 0x28, "NiStringsExtraData size");
