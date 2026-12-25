// Source exposure: mixed (CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestLOS: CRASHLOGGER_PDB(59818@2026.10.24)
// LOSTarget4f8020, LOSTarget4f8020::LOSTarget4f8020, LOSTarget4f8020::~LOSTarget4f8020, LOSTarget4f8020::target, PathingRequestLOS::unk100, PathingRequestLOS::unk108, PathingRequestLOS::unk120, PathingRequestLOS::unk124, PathingRequestLOS::unk128, PathingRequestLOS::unk130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/IOManager.h"
#include "PathingRequestHide_4f7a10.h"

// Holds the target of the request and lets go of it out of line.
class LOSTarget4f8020
{
public:
    LOSTarget4f8020() : target(nullptr) {}
    ~LOSTarget4f8020();  // callee at 0x4f8730

    void* target;  // 00
};

class PathingRequestLOS : public BSPathingRequest
{
public:
    PathingRequestLOS();  // compared: 0x4f8020
    ~PathingRequestLOS() override;

    LOSTarget4f8020 unk100;  // 100
    BSTArray        unk108;  // 108
    float           unk120;  // 120
    std::uint32_t   unk124;  // 124
    void*           unk128;  // 128
    std::uint32_t   unk130;  // 130
};
static_assert(offsetof(PathingRequestLOS, unk108) == 0x108, "the array starts at 0x108");
static_assert(offsetof(PathingRequestLOS, unk130) == 0x130, "the last cleared word sits at 0x130");
