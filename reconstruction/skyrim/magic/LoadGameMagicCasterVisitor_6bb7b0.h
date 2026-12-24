// Source exposure: mixed (community declarations, through shared headers; the run-time type information and listing of the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadGameMagicCasterVisitor, SaveLoadMagicCasterVisitor: EXE_RTTI
// SaveLoadMagicCasterVisitor::Visit, LoadGameMagicCasterVisitor::Visit, a_source, actor, casterFlags, buffer: GUESS(low)
#pragma once

#include "../../skyrim_shared/actors/Actor_671930.h"
#include "MagicCaster_5cd200.h"

#include <cstdint>

// Walks the magic casters of an actor while a save game is written or read.
class SaveLoadMagicCasterVisitor
{
public:
    virtual ~SaveLoadMagicCasterVisitor();

    // Handles the caster of one casting source.
    virtual bool Visit(MagicSystem::CastingSource a_source) = 0;

    Actor*       actor;        // 08
    std::uint8_t casterFlags;  // 10: one bit for each casting source
};

// Reads the saved state of each flagged caster back from a load buffer.
class LoadGameMagicCasterVisitor : public SaveLoadMagicCasterVisitor
{
public:
    bool Visit(MagicSystem::CastingSource a_source) override;  // compared: 0x6bb7b0

    BGSLoadGameBuffer* buffer;  // 18
};
