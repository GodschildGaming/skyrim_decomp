// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiExtraData, NiBooleanExtraData, BSDistantObjectLargeRefExtraData: EXE_RTTI
// NiBooleanExtraData::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_data332e468, Functionef9b50, unk08: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_data332e468;

// The base; only what this constructor needs is declared.
class NiExtraData
{
public:
    NiExtraData();  // callee at 0xef9a70
    virtual ~NiExtraData();

    void Functionef9b50(void* a_arg1);

    std::uint8_t unk08[0x10];  // 08
};

class NiBooleanExtraData : public NiExtraData
{
public:
    NiBooleanExtraData(bool a_arg1) :
        data(a_arg1)
    {}
    ~NiBooleanExtraData() override;

    bool data;  // 18
};

class BSDistantObjectLargeRefExtraData : public NiBooleanExtraData
{
public:
    BSDistantObjectLargeRefExtraData(bool a_arg1);
    ~BSDistantObjectLargeRefExtraData() override;
};
