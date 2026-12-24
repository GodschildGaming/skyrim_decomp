// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiExtraData, NiIntegersExtraData, BSWArray: EXE_RTTI
// g_data332fee0, Functionef9b50, unk08, unk18, unk20: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_data332fee0;

// The base; only what this constructor needs is declared.
class NiExtraData
{
public:
    NiExtraData();  // callee at 0xef9a70
    virtual ~NiExtraData();

    void Functionef9b50(void* a_arg1);

    std::uint8_t unk08[0x10];  // 08
};

class NiIntegersExtraData : public NiExtraData
{
public:
    NiIntegersExtraData()
    {
        unk20 = nullptr;
        unk18 = 0;
    }
    ~NiIntegersExtraData() override;

    std::uint32_t unk18;  // 18
    void*         unk20;  // 20
};

class BSWArray : public NiIntegersExtraData
{
public:
    BSWArray();
    ~BSWArray() override;
};
