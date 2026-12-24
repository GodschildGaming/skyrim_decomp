// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkRefObject, bhkConstraint, bhkGroupConstraint: EXE_RTTI
// g_count3337a68, g_count3338980, unk08, unk18, unk20: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

extern long g_count3337a68;
extern long g_count3338980;

// The base; only what this constructor needs is declared.
class bhkRefObject
{
public:
    bhkRefObject();  // callee at 0x1082510
    virtual ~bhkRefObject();

    std::uint8_t unk08[0x10];  // 08
};

// bhkSerializable, between the two in the image's type information, is left out.
class bhkConstraint : public bhkRefObject
{
public:
    bhkConstraint() :
        unk18(nullptr)
    {
        ++g_count3337a68;
    }
    ~bhkConstraint() override;

    void* unk18;  // 18
};

class bhkGroupConstraint : public bhkConstraint
{
public:
    bhkGroupConstraint();
    ~bhkGroupConstraint() override;

    std::uint32_t unk20;  // 20
};
