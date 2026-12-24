// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathingRequest, PathingRequestRotate: EXE_RTTI
// Member11cb0e0, Function11cb0e0, unk00, unk08, unk48, unk58: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class Member11cb0e0
{
public:
    void Function11cb0e0(void* a_arg1);

    std::uint8_t unk00[0x10];  // 00
};

// The base; only what this constructor needs is declared.
class PathingRequest
{
public:
    PathingRequest();  // callee at 0x4e3260
    virtual ~PathingRequest();

    std::uint8_t  unk08[0x40];  // 08
    Member11cb0e0 unk48;  // 48
    std::uint8_t  unk58[0xA8];  // 58
};

class PathingRequestRotate : public PathingRequest
{
public:
    PathingRequestRotate(void* a_arg1);
    ~PathingRequestRotate() override;
};
