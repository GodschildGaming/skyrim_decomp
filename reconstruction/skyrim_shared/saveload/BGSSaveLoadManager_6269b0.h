// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the BSFixedString default constructor, BSFixedString::empty and operator!=, which follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, BGSSaveLoadManager::~BGSSaveLoadManager, BGSSaveLoadManager::ProcessEvent, BGSSaveLoadManager::playerIDNameMap, BGSSaveLoadManager::unk0A0, BGSSaveLoadManager::currentPlayerID, BSTEventSink, BSTEventSink::~BSTEventSink, BSTEventSink::ProcessEvent, BSTEventSource, BSTEventSource::SendEvent, BSEventNotifyControl, BSEventNotifyControl::kContinue, RaceSexMenuEvent, RaceSexMenuEvent::NameChangedEvent, BSSaveDataEvent, BSSystemEvent, BGSSaveLoadManagerEvent, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, BSFixedString::BSFixedString, BSFixedString::~BSFixedString, BSFixedString::_data, BSFixedString::size, BSFixedString::empty, a_string, a_lhs, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManager::CharacterKey::characterID, BGSSaveLoadManager::CharacterKey::isModded: CRASHLOGGER_PDB(59818@2026.10.24); that type has them as the first two words of SaveEntry
// BGSSaveLoadManager::CharacterKey, BGSSaveLoadManager::CharacterNameMap, BGSSaveLoadManager::CharacterNameMap::Function62ea10, BGSSaveLoadManager::CharacterNameMap::unk00, a_character, a_name, BGSSaveLoadManager::Function624840, RaceSexMenuEvent::NameChangedEvent::newName, BSTEventSource::unk00, BGSSaveLoadManager::unk0D8, g_defaultName20ae4b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSSaveDataEvent;
class BSSystemEvent;
struct BGSSaveLoadManagerEvent;

enum class BSEventNotifyControl
{
    kContinue = 0
};

struct RaceSexMenuEvent
{
    struct NameChangedEvent;
};

// guess: sent with the name the player has just chosen.
struct RaceSexMenuEvent::NameChangedEvent
{
    const char* newName;  // 00
};

// Partial view of an event source; its own members are not declared.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event& a_event);  // callee at 0x62f290, declared only; the community header takes a pointer

    std::uint8_t unk00[0x58];  // 00
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                                           // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

// Partial view of a pooled string handle: equal strings share one pointer.
class BSFixedString
{
public:
    // Starts without a string.
    BSFixedString() : _data(nullptr) {}
    BSFixedString(const char* a_string);  // callee at 0xeb0f90
    ~BSFixedString();                     // callee at 0xeb1100

    std::uint32_t size() const;  // callee at 0xeb1380

    // Whether the string has no characters.
    bool empty() const { return size() == 0; }

    // Pooled strings differ when their pointers do.
    friend bool operator!=(const BSFixedString& a_lhs, const BSFixedString& a_rhs) { return a_lhs._data != a_rhs._data; }

    const char* _data;  // 00
};

// guess: the name a character has before the player picks one.
extern const char* g_defaultName20ae4b0;  // rva: 0x20ae4b0

// Partial view: only the members this function reads are named.
class BGSSaveLoadManager :
    public BSTEventSink<BSSaveDataEvent>,                     // 000
    public BSTEventSink<RaceSexMenuEvent::NameChangedEvent>,  // 008
    public BSTEventSink<BSSystemEvent>,                       // 010
    public BSTEventSource<BGSSaveLoadManagerEvent>            // 018
{
public:
    // guess: tells one character's saves from another's.
    struct CharacterKey
    {
        std::uint32_t characterID;  // 00
        std::uint32_t isModded;     // 04
    };
    static_assert(sizeof(CharacterKey) == 0x8, "CharacterKey size");

    // Partial view: names of the known characters, by character key.
    class CharacterNameMap
    {
    public:
        // guess: copies the character's name out and returns whether there is one.
        bool Function62ea10(const CharacterKey& a_character, BSFixedString& a_name) const;  // callee at 0x62ea10, declared only

        std::uint8_t unk00[0x30];  // 00
    };

    ~BGSSaveLoadManager() override;

    BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSource<BSSaveDataEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const RaceSexMenuEvent::NameChangedEvent* a_event, BSTEventSource<RaceSexMenuEvent::NameChangedEvent>* a_eventSource) override;  // compared: 0x6269b0
    BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>* a_eventSource) override;

    void Function624840();  // callee at 0x624840, declared only

    CharacterNameMap playerIDNameMap;  // 070
    std::uint8_t     unk0A0[0x30];     // 0A0
    CharacterKey     currentPlayerID;  // 0D0; the community header has one 64-bit value here
    std::uint8_t     unk0D8[0x340];    // 0D8
};
static_assert(offsetof(BGSSaveLoadManager, playerIDNameMap) == 0x70, "BGSSaveLoadManager::playerIDNameMap offset");
static_assert(offsetof(BGSSaveLoadManager, currentPlayerID) == 0xD0, "BGSSaveLoadManager::currentPlayerID offset");
static_assert(sizeof(BGSSaveLoadManager) == 0x418, "BGSSaveLoadManager size");
