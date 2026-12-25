// Source exposure: mixed (the pinned image listing; symbol files; community declarations).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9a3e30 ArrayPartitionRecursive<MagicItemCount, TupleUtils::SecondObjectSortingFunctor<MagicItem*, std::uint32_t>>
// CI hash: 0x9a3e30 ??$ArrayPartitionRecursive@U?$BSTTuple@PEAVMagicItem@@I@@U?$SecondObjectSortingFunctor@PEAVMagicItem@@I@TupleUtils@@@@YAIAEAV?$BSTArray@U?$BSTTuple@PEAVMagicItem@@I@@@@AEBU?$SecondObjectSortingFunctor@PEAVMagicItem@@I@TupleUtils@@II@Z
// Adapted bodies: none.
#include "FreeFunction_9a3e30.h"

// Splits the spells counted for the journal's statistics page around one of them, by how often each was counted.
template std::uint32_t ArrayPartitionRecursive(BSTArray<MagicItemCount>& a_array,
    const TupleUtils::SecondObjectSortingFunctor<MagicItem*, std::uint32_t>& a_functor, std::uint32_t a_low, std::uint32_t a_high);
