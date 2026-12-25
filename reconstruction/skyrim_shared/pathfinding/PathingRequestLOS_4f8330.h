// Source exposure: mixed (sibling names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestLOS: EXE_RTTI STANDIN; partial view of the class, the compared function is slot 3 of its vftable
// PathingRequest, PathingRequest::Write, PathingRequestLOS::Write: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the names as reconstruction/skyrim_shared/pathfinding/PathingRequestOptimalLocation_4f8d40.h has them, sibling file not opened
// PathingRequestLOS::unk100, PathingRequestLOS::unk108, PathingRequestLOS::unk120, PathingRequestLOS::unk12C, PathingRequestLOS::unk130, PathingRequest::slot01, PathingRequest::slot02, PathingRequest::unk08, a_stream, count, i, point: GUESS(low)
#pragma once

#include "BSPathingStreamSimpleBufferWrite_11eb910.h"
#include "../../bscore/BSPointerHandleManagerInterface.h"
#include "../../bscore/BSTArray.h"

#include <cstddef>
#include <cstdint>

// The base request, as far as this unit needs it.
class PathingRequest
{
public:
    virtual ~PathingRequest();                           // 00
    virtual void slot01();                               // 01
    virtual void slot02();                               // 02
    virtual void Write(BSPathingStreamWrite& a_stream);  // 03, callee at 0x4e3380

    std::uint8_t unk08[0xF8];  // 08
};

// The line-of-sight request.
class PathingRequestLOS : public PathingRequest
{
public:
    void Write(BSPathingStreamWrite& a_stream) override;  // compared: 0x4f8330

    void* unk100;                 // 100
    BSTArray<NiPoint3> unk108;    // 108
    NiPoint3 unk120;              // 120
    float unk12C;                 // 12C
    float unk130;                 // 130
};
static_assert(offsetof(PathingRequestLOS, unk108) == 0x108, "unk108 offset");
