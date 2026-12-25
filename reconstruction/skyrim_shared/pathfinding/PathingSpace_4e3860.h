// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the merged header PathingSpace_4e3890.h).
// Code origin: original reconstruction from the pinned image listing; the base with the reference count comes from the merged header.
// SPDX-License-Identifier: CC0-1.0
// PathingSpace_4e3860, PathingSpace_4e3860::space, PathingSpace_4e3860::spaceType: GUESS(low) STANDIN; the class is PathingSpace in the image's type descriptors, the member names are those of the merged header
#pragma once

#include "PathingSpace_4e3890.h"

#include <cstddef>

// PathingSpace once more: the merged class lacks this constructor.
class PathingSpace_4e3860 : public Base4e3890
{
public:
    PathingSpace_4e3860();  // compared: 0x4e3860
    virtual ~PathingSpace_4e3860();

    void*        space;      // 10
    std::int32_t spaceType;  // 18
};
static_assert(offsetof(PathingSpace_4e3860, space) == 0x10, "PathingSpace_4e3860::space offset");
static_assert(offsetof(PathingSpace_4e3860, spaceType) == 0x18, "PathingSpace_4e3860::spaceType offset");
