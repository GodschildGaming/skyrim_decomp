// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404d0000_b_o2.cpp:6
// CompareRefFilteredEditorLocations: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR, GetEditorLocation1: declared in skyrim_shared/refs/TESObjectREFR_532c50.h
// BGSLocation, BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the search is declared in skyrim_shared/world/BGSLocation_299bd0.h
#pragma once
#include "../world/BGSLocation_299bd0.h"
#include "TESObjectREFR_532c50.h"

// Whether two references were placed in the same location that has a keyword.
bool CompareRefFilteredEditorLocations(TESObjectREFR* a_reference, TESObjectREFR* a_otherReference,
                                       const BGSKeyword* a_keyword);
