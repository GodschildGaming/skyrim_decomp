// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiExtraData, NiIntegerExtraData, BSXFlags: EXE_RTTI
// NiIntegerExtraData::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_data3327878, Functionef9b50, unk08: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_data3327878;

// The base; only what this constructor needs is declared.
class NiExtraData
{
public:
    NiExtraData();  // callee at 0xef9a70
    virtual ~NiExtraData();

    void Functionef9b50(void* a_arg1);

    std::uint8_t unk08[0x10];  // 08
};

class NiIntegerExtraData : public NiExtraData
{
public:
    NiIntegerExtraData(std::int32_t a_arg1) :
        value(a_arg1)
    {}
    ~NiIntegerExtraData() override;

    std::int32_t value;  // 18
};

class BSXFlags : public NiIntegerExtraData
{
public:
    BSXFlags(std::int32_t a_arg1);
    ~BSXFlags() override;
};
