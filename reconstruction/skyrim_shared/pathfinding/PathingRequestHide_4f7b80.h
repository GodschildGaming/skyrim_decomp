// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the body follows the inlined constructor of the matched 0x4f7a10 (reconstruction/unmapped/support/PathingRequestHide_4f7a10.h).
// SPDX-License-Identifier: CC0-1.0
// PathingRequestHide, BSPathingRequest: CRASHLOGGER_PDB(59818@2026.10.24)
// HideTargetData, targetData, hideDistance, flags82, unk00, unk08, unk83: GUESS(low)
// A view of its own, because the class in PathingRequestHide_4f7a10.h has this constructor inline.
#pragma once

#include <cstddef>
#include <cstdint>

class BSPathingRequest
{
public:
    BSPathingRequest();           // out of line, at 0x4e3260
    virtual ~BSPathingRequest();  // out of line, at 0x4e3290

    std::uint8_t unk08[0x7A];  // 08
    std::uint8_t flags82;      // 82
    std::uint8_t unk83[0x7D];  // 83
};
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

struct HideTargetData
{
    HideTargetData();  // out of line, at 0x11b65c0

    std::uint8_t unk00[0x30];  // 00
};

class PathingRequestHide : public BSPathingRequest
{
public:
    PathingRequestHide();
    ~PathingRequestHide() override;

    HideTargetData targetData;    // 100
    float          hideDistance;  // 130
};
static_assert(offsetof(PathingRequestHide, targetData) == 0x100, "PathingRequestHide::targetData offset");
static_assert(offsetof(PathingRequestHide, hideDistance) == 0x130, "PathingRequestHide::hideDistance offset");
