// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; sibling decompilation code through the merged unit named below).
// Code origin: original reconstruction from the pinned image listing; the copy loop follows CopyMembers of the merged unit 0xeee690 (gamebryo/nimain/NiStringsExtraData.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp -- CopyString; independently reconstructed overlap, CC0-1.0.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistringsextradata.cpp:74
// 0xeeea80 NiStringsExtraData_eeea80::NiStringsExtraData_eeea80
// CI hash: 0xeeea80 ??0NiStringsExtraData_eeea80@@QEAA@IPEAPEAD@Z
// Adapted bodies: SetStrings in the header, whose copy loop is that of 0xeee690 (gamebryo/nimain/NiStringsExtraData.cpp), itself adapted from the sibling line above (CC0-1.0)
#include "NiStringsExtraData_eeea80.h"

// Starts empty, then takes copies of the given strings.
NiStringsExtraData_eeea80::NiStringsExtraData_eeea80(std::uint32_t a_size, char** a_values)
{
    value = nullptr;
    size = 0;
    SetStrings(a_size, a_values);
}
