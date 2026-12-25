// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14255b1a0.cpp:1
// 0x4b6800 BSTHashMap4b6800<std::uint64_t, NiPointer<NiRefObject>>::RemoveAt
// CI hash: 0x4b6800 ?RemoveAt@?$BSTHashMap4b6800@_KV?$NiPointer@VNiRefObject@@@@@@QEAA_NAEB_K@Z
// 0x4d5080 BSTHashMap4b6800<std::uint32_t, NiPointer<NiRefObject>>::RemoveAt
// CI hash: 0x4d5080 ?RemoveAt@?$BSTHashMap4b6800@IV?$NiPointer@VNiRefObject@@@@@@QEAA_NAEBI@Z
// Adapted bodies: both overloads of BSTHashMap4b6800::RemoveAt in the header follow the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSTHashMap4b6800.h"

template bool BSTHashMap4b6800<std::uint64_t, NiPointer<NiRefObject>>::RemoveAt(const std::uint64_t& a_key);
template bool BSTHashMap4b6800<std::uint32_t, NiPointer<NiRefObject>>::RemoveAt(const std::uint32_t& a_key);
