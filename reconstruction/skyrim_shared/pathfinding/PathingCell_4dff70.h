// Source exposure: mixed (the image's run-time type information; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingCell, BSPathingCell: EXE_RTTI STANDIN; the classes of the table the constructor stores, the merged headers of both lack the constructor used here
// BSIntrusiveRefCounted, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included MovementMessagePathEvent_1236e50.h
// PathingCell::x, PathingCell::y: GUESS(low); as in the merged PathingCell_4dff90.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/movement/MovementMessagePathEvent_1236e50.h"

class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();  // 00
};
static_assert(sizeof(BSPathingCell) == 0x10, "BSPathingCell size");

class PathingCell : public BSPathingCell
{
public:
    PathingCell();  // compared: 0x4dff70
    ~PathingCell() override;  // 00

    std::int32_t x;  // 10
    std::int32_t y;  // 14
};
static_assert(sizeof(PathingCell) == 0x18, "PathingCell size");
