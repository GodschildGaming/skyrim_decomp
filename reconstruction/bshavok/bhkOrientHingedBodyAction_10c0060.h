// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkRefObject, bhkAction, bhkUnaryAction, bhkOrientHingedBodyAction: EXE_RTTI
// g_count3337a98, g_count3337a50, unk08, unk18: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

extern long g_count3337a98;
extern long g_count3337a50;

// The base; only what this constructor needs is declared.
class bhkRefObject
{
public:
    bhkRefObject();  // callee at 0x1082510
    virtual ~bhkRefObject();

    std::uint8_t unk08[0x10];  // 08
};

// bhkSerializable, between the two in the image's type information, is left out.
class bhkAction : public bhkRefObject
{
public:
    bhkAction() :
        unk18(nullptr)
    {
        ++g_count3337a98;
    }
    ~bhkAction() override;

    void* unk18;  // 18
};

class bhkUnaryAction : public bhkAction
{
public:
    bhkUnaryAction()
    {
        ++g_count3337a50;
    }
    ~bhkUnaryAction() override;
};

class bhkOrientHingedBodyAction : public bhkUnaryAction
{
public:
    bhkOrientHingedBodyAction();
    ~bhkOrientHingedBodyAction() override;
};
