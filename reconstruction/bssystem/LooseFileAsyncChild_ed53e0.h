// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names, through the included header; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseFileAsyncChild_ed53e0: GUESS(low) STANDIN
// LooseFileAsyncChild_ed53e0::DoTruncate: SYMBOLS(tesv-2013-map)
// LooseFileAsyncChild_ed5730: from LooseFileAsyncChild_ed5730.h, labelled there
// a_size: GUESS(low)
#pragma once

#include <cstdint>

#include "LooseFileAsyncChild_ed5730.h"

// The child stream of LooseFileAsyncChild_ed5730.h with one more member.
class LooseFileAsyncChild_ed53e0 : public LooseFileAsyncChild_ed5730
{
public:
    std::int32_t DoTruncate(std::uint64_t a_size) const;  // compared: 0xed53e0
};
