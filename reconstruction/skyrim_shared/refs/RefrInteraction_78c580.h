// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefrInteraction_78c580, SyncQueueObj_78c580: EXE_RTTI; the names the image gives these classes, with a suffix
// RefrInteraction_78c580::synced: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle_78c580, TESObjectREFR_78c580, Actor_78c580: STANDIN GUESS(low); views of the classes with those names
// RefrInteraction_78c580::handle10, RefrInteraction_78c580::handle14: GUESS(low); CommonLibSSE-NG calls the first actor and the second targetRefr, yet this constructor gives the second the handle of its actor argument
// TESObjectREFR_78c580::CreateRefHandle, Actor_78c580::CreateRefHandle, ObjectRefHandle_78c580::value, SyncQueueObj_78c580::refCount, SyncQueueObj_78c580::unk0C, a_actor, a_ref: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A reference handle; zero names no reference.
class ObjectRefHandle_78c580
{
public:
    ObjectRefHandle_78c580() : value(0) {}

    ObjectRefHandle_78c580& operator=(const ObjectRefHandle_78c580& a_other)
    {
        value = a_other.value;
        return *this;
    }

    std::uint32_t value;  // 00
};

class TESObjectREFR_78c580
{
public:
    ObjectRefHandle_78c580 CreateRefHandle();  // external: 0x2f60c0
};

class Actor_78c580
{
public:
    ObjectRefHandle_78c580 CreateRefHandle();  // external: 0x687400
};

class SyncQueueObj_78c580
{
public:
    SyncQueueObj_78c580() : refCount(0) {}
    virtual ~SyncQueueObj_78c580();

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class RefrInteraction_78c580 : public SyncQueueObj_78c580
{
public:
    RefrInteraction_78c580(Actor_78c580* a_actor, TESObjectREFR_78c580* a_ref);  // compared: 0x78c580
    ~RefrInteraction_78c580() override;

    ObjectRefHandle_78c580 handle10;  // 10
    ObjectRefHandle_78c580 handle14;  // 14
    bool                   synced;    // 18
};
static_assert(offsetof(RefrInteraction_78c580, handle10) == 0x10, "RefrInteraction_78c580::handle10 offset");
static_assert(offsetof(RefrInteraction_78c580, handle14) == 0x14, "RefrInteraction_78c580::handle14 offset");
static_assert(offsetof(RefrInteraction_78c580, synced) == 0x18, "RefrInteraction_78c580::synced offset");
