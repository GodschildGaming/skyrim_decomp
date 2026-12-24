// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSExtraData, MagicCaster, ExtraMagicCaster, NonActorMagicCaster: EXE_RTTI
// BSExtraData::next, NonActorMagicCaster::blameActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk58: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData
{
public:
    BSExtraData()
    {
        next = nullptr;
    }
    virtual ~BSExtraData();

    void* next;  // 08
};

class MagicCaster
{
public:
    MagicCaster();
    virtual ~MagicCaster();

    std::uint8_t unk08[0x40];  // 08
};

class ExtraMagicCaster : public BSExtraData, public MagicCaster
{
public:
    ExtraMagicCaster()
    {}
    ~ExtraMagicCaster() override;
};

class NonActorMagicCaster : public ExtraMagicCaster
{
public:
    NonActorMagicCaster();
    ~NonActorMagicCaster() override;

    void*         unk58;  // 58
    std::uint32_t blameActor;  // 60
};
