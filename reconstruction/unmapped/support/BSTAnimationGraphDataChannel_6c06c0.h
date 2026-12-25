// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: adapted from the matched twin unmapped/support/FreeFunction_73de50 (original reconstruction from the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// BSTAnimationGraphDataChannel, Actor, ActorWantBlockChannel: EXE_RTTI
// PollChannelUpdateImpl: CRASHLOGGER_PDB(59818@2026.10.24); the name of the same slot in unmapped/support/BSTAnimationGraphDataChannel_Actor_bool_ActorLookAtChannel__6c0a20
// Poll, unk08, key10, unk14, value18, unk1C, channel, source, polled, T, Value, Channel, a_key, a_flag, a_source, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

// Reads whether an actor wants to block.
class ActorWantBlockChannel
{
public:
    void Poll(const std::uint32_t* a_key, bool a_flag, Actor* a_source, std::int32_t* a_out);  // callee at 0x7c6fd0

    Actor* source;  // 00
};

// Feeds one value of an object to its animation graph; the channel reads the value.
template <class T, class Value, class Channel>
class BSTAnimationGraphDataChannel
{
public:
    virtual ~BSTAnimationGraphDataChannel();          // 00
    virtual void PollChannelUpdateImpl(bool a_flag);  // 01

    std::uint64_t unk08;    // 08
    std::uint32_t key10;    // 10
    std::uint32_t unk14;    // 14
    Value value18;          // 18
    std::uint32_t unk1C;    // 1C
    Channel channel;        // 20
};
static_assert(sizeof(BSTAnimationGraphDataChannel<Actor, std::int32_t, ActorWantBlockChannel>) == 0x28, "BSTAnimationGraphDataChannel size");

// Asks the channel for the current value of its source and keeps it.
template <class T, class Value, class Channel>
void BSTAnimationGraphDataChannel<T, Value, Channel>::PollChannelUpdateImpl(bool a_flag)
{
    Value polled;
    channel.Poll(&key10, a_flag, channel.source, &polled);
    value18 = polled;
}
