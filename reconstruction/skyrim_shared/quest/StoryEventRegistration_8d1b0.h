// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StoryEventRegistration, AssaultActorEvent, ArrestEvent, CastMagicEvent, JailEvent, PayFineEvent, ChangeRelationshipRankEvent, ServedTimeEvent, TrespassActorEvent: GUESS(low); the image names none of them
// g_assaultActorEventRegistration, g_arrestEventRegistration, g_castMagicEventRegistration, g_jailEventRegistration, g_payFineEventRegistration, g_changeRelationshipRankEventRegistration, g_servedTimeEventRegistration, g_trespassActorEventRegistration: GUESS(medium); the only objects of their classes
// s_assaultActorName, s_assaultActorCode, s_arrestName, s_arrestCode, s_castMagicName, s_castMagicCode, s_jailName, s_jailCode, s_payFineName, s_payFineCode, s_changeRelationshipRankName, s_changeRelationshipRankCode, s_servedTimeName, s_servedTimeCode, s_trespassActorName, s_trespassActorCode: GUESS(medium) STANDIN; the texts
// a_name, a_code, a_immediate, fields, eventId: GUESS(low)
#pragma once

#include <cstdint>

// The kinds of story event that are registered here.
struct AssaultActorEvent;
struct ArrestEvent;
struct CastMagicEvent;
struct JailEvent;
struct PayFineEvent;
struct ChangeRelationshipRankEvent;
struct ServedTimeEvent;
struct TrespassActorEvent;

// The list of the values an event of one kind carries.
struct StoryEventFieldList;

// Registers one kind of story event with the story manager while the program starts. An object holds no data of its own:
// the objects of the arrest and the magic event, for example, are one byte apart (0x3204342 and 0x3204343). What the
// registration makes is static: the constructor fills the list of the event's fields, registers the event under its name
// and code, and keeps the number it gets.
// Constructors:
//   AssaultActorEvent: 0x52fe10
//   ArrestEvent: 0x530f60
//   CastMagicEvent: 0x531190
//   JailEvent: 0x5313c0
//   PayFineEvent: 0x531600
//   ChangeRelationshipRankEvent: 0x531830
//   ServedTimeEvent: 0x531a60
//   TrespassActorEvent: 0x531ca0
template <class Event>
class StoryEventRegistration
{
public:
    StoryEventRegistration(const char* a_name, const char* a_code, bool a_immediate);

private:
    static StoryEventFieldList fields;
    static std::uint32_t eventId;
};
static_assert(sizeof(StoryEventRegistration<ArrestEvent>) == 1, "a registration object holds no data");

extern const char s_assaultActorName[];
extern const char s_assaultActorCode[];
extern const char s_arrestName[];
extern const char s_arrestCode[];
extern const char s_castMagicName[];
extern const char s_castMagicCode[];
extern const char s_jailName[];
extern const char s_jailCode[];
extern const char s_payFineName[];
extern const char s_payFineCode[];
extern const char s_changeRelationshipRankName[];
extern const char s_changeRelationshipRankCode[];
extern const char s_servedTimeName[];
extern const char s_servedTimeCode[];
extern const char s_trespassActorName[];
extern const char s_trespassActorCode[];

extern StoryEventRegistration<AssaultActorEvent> g_assaultActorEventRegistration;
extern StoryEventRegistration<ArrestEvent> g_arrestEventRegistration;
extern StoryEventRegistration<CastMagicEvent> g_castMagicEventRegistration;
extern StoryEventRegistration<JailEvent> g_jailEventRegistration;
extern StoryEventRegistration<PayFineEvent> g_payFineEventRegistration;
extern StoryEventRegistration<ChangeRelationshipRankEvent> g_changeRelationshipRankEventRegistration;
extern StoryEventRegistration<ServedTimeEvent> g_servedTimeEventRegistration;
extern StoryEventRegistration<TrespassActorEvent> g_trespassActorEventRegistration;
