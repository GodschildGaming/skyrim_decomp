// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421f0000_b_o2.cpp:120
// 0xd80c80 Scaleform::GFx::MovieDataDef::LoadTaskData::GetPlaylist
// CI hash: 0xd80c80 ?GetPlaylist@LoadTaskData@MovieDataDef@GFx@Scaleform@@QEBA?BUFrame@TimelineDef@34@H@Z
// Adapted bodies: GetPlaylist follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "LoadTaskData_d80c80.h"

// Returns the tags of a frame; the lock is only needed while the movie is still loading.
const Scaleform::GFx::TimelineDef::Frame
Scaleform::GFx::MovieDataDef::LoadTaskData::GetPlaylist(int a_frameNumber) const
{
    if (LoadState >= LS_LoadFinished)
    {
        return PlaylistData[a_frameNumber];
    }
    GLock::Locker guard(&PlaylistLock);
    return PlaylistData[a_frameNumber];
}
