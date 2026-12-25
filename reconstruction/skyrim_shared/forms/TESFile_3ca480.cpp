// Source exposure: mixed (community declarations; sibling source f3_decomp; the pinned image listing).
// Code origin: written from the pinned image listing, following the unit TESFile_3ca720 (pull request 4082 at 94f73a4b0a, same contributor, MIT) and the merged byte swap of Obj3cc580 (0x3cc580).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ca480 TESFile::Function3ca480
// Adapted bodies: SwapStored for a record repeats Obj3cc580::Function3cc580 (merged unit 0x3cc580, CC0-1.0); TESFile::ReadStored follows TESFile::Function3ca720 (pull request 4082 at 94f73a4b0a, same contributor, MIT).
#include "TESFile_3ca480.h"

// Reads one record from the current chunk and swaps it when the file is big endian; returns whether the read worked.
bool TESFile::Function3ca480(Record3ca480* a_record)
{
    return ReadStored(*a_record);
}
