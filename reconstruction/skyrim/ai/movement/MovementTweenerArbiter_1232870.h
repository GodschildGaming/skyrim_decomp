// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementTweenerArbiter, MovementTweenerArbiter::sub_14111C1F0: CRASHLOGGER_PDB(59818@2026.10.24)
// TweenerParameters, TweenerParameters::operator=, TweenerVector, TweenerVectorPair, first, second, TweenerAgentSlot, TweenerAgentListener, TweenerAgentListener::Unk_00, TweenerAgentListener::Unk_01, TweenerAgentListener::Unk_02, x, y, z, w, unk00, unk20, unk24, unk28, unk2C, unk30, listener, a_slot, unk90, unkC4, agents, TweenerAgentArray, TweenerAgentArray::operator[], data, capacity, unk0C, size: GUESS(low) STANDIN; partial views of what the function touches
#pragma once

#include <cstddef>
#include <cstdint>

// Four floats copied as one block.
struct TweenerVector
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
    float w;  // C
};

// The two leading vectors of the settings.
struct TweenerVectorPair
{
    TweenerVector first;   // 00
    TweenerVector second;  // 10
};

// The settings the arbiter keeps and hands on to its agents.
struct TweenerParameters
{
    // Copies the settings member by member.
    TweenerParameters& operator=(const TweenerParameters& a_other)
    {
        unk00 = a_other.unk00;
        unk20 = a_other.unk20;
        unk24 = a_other.unk24;
        unk28 = a_other.unk28;
        unk2C = a_other.unk2C;
        unk30 = a_other.unk30;
        return *this;
    }

    TweenerVectorPair unk00;  // 00
    std::uint32_t unk20;      // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
};

struct TweenerAgentSlot;

// The object of an agent that is told about new settings.
class TweenerAgentListener
{
public:
    virtual void Unk_00();                                          // 00
    virtual void Unk_01();                                          // 01
    virtual void Unk_02(const TweenerParameters& a_parameters, TweenerAgentSlot& a_slot);  // 02
};

// One registered agent entry.
struct TweenerAgentSlot
{
    std::uint8_t          unk00[0x38];  // 00
    TweenerAgentListener* listener;     // 38
};
static_assert(sizeof(TweenerAgentSlot) == 0x40, "TweenerAgentSlot size");

// The list of registered agents.
struct TweenerAgentArray
{
    // The entry at a_index.
    TweenerAgentSlot& operator[](std::uint32_t a_index) { return data[a_index]; }

    TweenerAgentSlot* data;      // 00
    std::uint32_t     capacity;  // 08
    std::uint32_t     unk0C;     // 0C
    std::uint32_t     size;      // 10
};

// Movement arbiter for tweening; a partial view.
class MovementTweenerArbiter
{
public:
    void sub_14111C1F0(const TweenerParameters& a_parameters);  // compared: 0x1232870

    std::uint8_t      unk00[0x90];   // 00
    TweenerParameters unk90;         // 90
    std::uint8_t      unkC4[0x9C];   // C4
    TweenerAgentArray agents;        // 160
};
static_assert(offsetof(MovementTweenerArbiter, agents) == 0x160, "agents offset");
