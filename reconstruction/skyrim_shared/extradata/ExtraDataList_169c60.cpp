// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x163a10 (reconstruction/leaves/ExtraDataListSetters_02.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x169c60 ExtraDataList_169c60::Function169c60
// CI hash: 0x169c60 ?Function169c60@ExtraDataList_169c60@@QEAAXPEAVAlchemyItem@@I@Z
// Adapted bodies: the compared body, from its look-alike 0x163a10 (reconstruction/leaves/ExtraDataListSetters_02.cpp)
#include "ExtraDataList_169c60.h"

// Sets the poison and its count in the poison record, adding the record when the list has none.
// A count of zero is taken as one.
void ExtraDataList_169c60::Function169c60(AlchemyItem* a_poison, std::uint32_t a_count)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    std::uint32_t count = a_count ? a_count : 1;
    ExtraPoison* extra = static_cast<ExtraPoison*>(GetByType(kPoison));
    if (extra) {
        extra->SetPoison(a_poison);
        extra->count = count;
    } else {
        Add(new ExtraPoison(a_poison, count));
    }
}
