// Source exposure: mixed (the pinned image listing; symbol files; community declarations).
// Code origin: another instantiation of the template in FreeFunction_9a3e30.h, which is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9a3fd0 ArrayPartitionRecursive<TESShoutCount, TupleUtils::SecondObjectSortingFunctor<TESShout*, std::uint32_t>>
// CI hash: 0x9a3fd0 ??$ArrayPartitionRecursive@U?$BSTTuple@PEAVTESShout@@I@@U?$SecondObjectSortingFunctor@PEAVTESShout@@I@TupleUtils@@@@YAIAEAV?$BSTArray@U?$BSTTuple@PEAVTESShout@@I@@@@AEBU?$SecondObjectSortingFunctor@PEAVTESShout@@I@TupleUtils@@II@Z
// Adapted bodies: the compared body, the template in FreeFunction_9a3e30.h, shared with its twin 0x9a3e30.
#include "FreeFunction_9a3fd0.h"

// Splits the shouts counted for the journal's statistics page around one of them, by how often each was counted.
template std::uint32_t ArrayPartitionRecursive(BSTArray<TESShoutCount>& a_array,
    const TupleUtils::SecondObjectSortingFunctor<TESShout*, std::uint32_t>& a_functor, std::uint32_t a_low, std::uint32_t a_high);
