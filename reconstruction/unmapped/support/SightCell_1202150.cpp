// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SightCell_1202150::Read.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1202150 SightCell_1202150::Read
// CI hash: 0x1202150 ?Read@SightCell_1202150@@QEAAXAEAUSightReader_1202150@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_o2.cpp:361
// Adapted bodies: SightCell_1202150::Read.
#include "SightCell_1202150.h"

// A form number of zero means no mesh record.
void SightCell_1202150::Read(SightReader_1202150& a_stream)
{
    a_stream.ReadBool(allSeen);
    {
        std::uint32_t count;
        a_stream.ReadCount(count);
        BSTArrayResizeTrivial3::Op1202ad0(&seen, count);
        for (std::uint32_t i = 0; i < count; ++i) {
            a_stream.ReadByte(static_cast<std::uint8_t*>(seen.data)[i]);
        }
    }
    {
        std::uint32_t formID = 0;
        a_stream.ReadFormID(formID);
        info = formID ? static_cast<InfoMap_1202150*>(bsNavmeshInfoMapInstance)->GetInfo(formID) : nullptr;
    }
    a_stream.ReadCount(cell);
}
