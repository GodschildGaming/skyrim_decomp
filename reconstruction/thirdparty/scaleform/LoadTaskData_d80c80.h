// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421f0000_b_o2.cpp:120
// Scaleform, GFx, ExecuteTag, TimelineDef, Frame, pTagPtrList, TagCount, MovieDataDef, MovieLoadState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LS_Uninitialized, LS_LoadingFrames, LS_LoadFinished, LS_LoadCanceled, LS_LoadError: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadTaskData, GetPlaylist, LoadState, PlaylistLock, PlaylistData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unkNNN: GUESS(low) STANDIN; NNN is the offset
// a_frameNumber, a_other: GUESS(low) STANDIN; parameter names
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxMovieDataDef_d80be0.h"

namespace Scaleform
{
namespace GFx
{
class ExecuteTag;

namespace TimelineDef
{
// The tags that run on one frame.
struct Frame
{
    Frame(const Frame& a_other) : pTagPtrList(a_other.pTagPtrList), TagCount(a_other.TagCount) {}

    ExecuteTag** pTagPtrList;  // 00
    unsigned int TagCount;     // 08
};
}

namespace MovieDataDef
{
enum MovieLoadState
{
    LS_Uninitialized,
    LS_LoadingFrames,
    LS_LoadFinished,
    LS_LoadCanceled,
    LS_LoadError
};

// Partial view of what the loading of a movie fills in: the same object as LoadTaskData of the included
// header, under the names of the cited function.
class LoadTaskData
{
public:
    const TimelineDef::Frame GetPlaylist(int a_frameNumber) const;

    std::uint8_t        unk000[0xD4];  // 000
    MovieLoadState      LoadState;     // 0D4
    std::uint8_t        unk0D8[0xA0];  // 0D8
    mutable GLock       PlaylistLock;  // 178
    TimelineDef::Frame* PlaylistData;  // 1A0
};
static_assert(offsetof(LoadTaskData, PlaylistLock) == 0x178, "PlaylistLock offset");
static_assert(offsetof(LoadTaskData, PlaylistData) == 0x1A0, "PlaylistData offset");
}
}
}
