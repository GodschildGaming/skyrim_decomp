// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GFxDisplayList: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxDisplayList::MarkCharactersCreatedAfter, GFxDisplayList::ReplaceCharacterAt, GFxDisplayList::entries, GFxDisplayList::size, GFxDisplayList::capacity, GFxDisplayList::unk18, a_frame, a_index, a_character: GUESS(low) STANDIN
// DisplayCharacter_d3aec0, DisplayCharacter_d3aec0::kLastTimelineDepth, DisplayCharacter_d3aec0::kMarked, DisplayCharacter_d3aec0::unk10, DisplayCharacter_d3aec0::depth, DisplayCharacter_d3aec0::createFrame, DisplayCharacter_d3aec0::unk2C, DisplayCharacter_d3aec0::flags: GUESS(low) STANDIN
// DisplayCharacterPtr_d3aec0, DisplayCharacterPtr_d3aec0::character: GUESS(low) STANDIN
// CountedObject_d3aec0, CountedObject_d3aec0::AddRef, CountedObject_d3aec0::refCount: GUESS(low) STANDIN; a view of GRefCountNTSImpl
// CountedObject_d3aec0::Release: CRASHLOGGER_PDB(59818@2026.10.24); GRefCountNTSImpl::Release there
#pragma once

#include <cstddef>
#include <cstdint>

// The counted base of a character.
class CountedObject_d3aec0
{
public:
    virtual ~CountedObject_d3aec0();  // 00

    void AddRef() { ++refCount; }
    void Release();  // callee at 0xcf3270

    // volatile: the merged thirdparty/scaleform/GRefCountNTSImpl.h keeps the counter of this family volatile, after CommonLibSSE-NG
    volatile std::uint32_t refCount;  // 08
};
static_assert(sizeof(CountedObject_d3aec0) == 0x10, "CountedObject_d3aec0 size");

// A character as the display list sees it.
class DisplayCharacter_d3aec0 : public CountedObject_d3aec0
{
public:
    static constexpr std::uint32_t kLastTimelineDepth = 0x3FFF;
    static constexpr std::uint16_t kMarked = 0x40;

    std::uint8_t  unk10[0x14];  // 10
    std::uint32_t depth;        // 24
    std::uint32_t createFrame;  // 28
    std::uint8_t  unk2C[0x6A];  // 2C
    std::uint16_t flags;        // 96
};
static_assert(offsetof(DisplayCharacter_d3aec0, depth) == 0x24, "depth offset");
static_assert(offsetof(DisplayCharacter_d3aec0, flags) == 0x96, "flags offset");

// Holds one reference to a character.
class DisplayCharacterPtr_d3aec0
{
public:
    explicit DisplayCharacterPtr_d3aec0(DisplayCharacter_d3aec0* a_character) :
        character(a_character)
    {
        if (character) {
            character->AddRef();
        }
    }
    ~DisplayCharacterPtr_d3aec0()
    {
        if (character) {
            character->Release();
        }
    }

    // Lets go of the old character, then takes the new one.
    DisplayCharacterPtr_d3aec0& operator=(DisplayCharacter_d3aec0* a_character)
    {
        if (character) {
            character->Release();
        }
        character = a_character;
        if (character) {
            character->AddRef();
        }
        return *this;
    }

    DisplayCharacter_d3aec0* character;  // 00
};

class GFxDisplayList
{
public:
    void MarkCharactersCreatedAfter(std::uint32_t a_frame);
    void ReplaceCharacterAt(std::size_t a_index, DisplayCharacter_d3aec0* a_character);

    DisplayCharacterPtr_d3aec0* entries;   // 00
    std::size_t                 size;      // 08
    std::size_t                 capacity;  // 10
    std::uint64_t               unk18;     // 18
};
static_assert(offsetof(GFxDisplayList, unk18) == 0x18, "unk18 offset");
