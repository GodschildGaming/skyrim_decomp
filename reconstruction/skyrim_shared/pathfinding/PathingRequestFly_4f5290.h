// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathingRequest, PathingRequestFly: EXE_RTTI
// unk08, unk100, unk108, unk110, unk114, unk118, unk11C, unk120: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// The base; only what this constructor needs is declared.
class PathingRequest
{
public:
    PathingRequest(const PathingRequest& a_rhs);  // callee at 0x4e32b0
    virtual ~PathingRequest();

    std::uint8_t unk08[0xF8];  // 08
};

class PathingRequestFly : public PathingRequest
{
public:
    PathingRequestFly(const PathingRequestFly& a_rhs);
    ~PathingRequestFly() override;

    std::uint32_t unk100;  // 100
    void*         unk108;  // 108
    std::uint32_t unk110;  // 110
    std::uint8_t  unk114;  // 114
    std::uint32_t unk118;  // 118
    std::uint32_t unk11C;  // 11C
    std::uint8_t  unk120;  // 120
};
