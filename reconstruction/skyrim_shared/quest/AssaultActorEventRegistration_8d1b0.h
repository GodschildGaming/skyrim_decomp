// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AssaultActorEventRegistration, ArrestEventRegistration, CastMagicEventRegistration, JailEventRegistration, PayFineEventRegistration, ChangeRelationshipRankEventRegistration, ServedTimeEventRegistration, TrespassActorEventRegistration: GUESS(medium) STANDIN; named after the event each one registers
// g_assaultActorEventRegistration, g_arrestEventRegistration, g_castMagicEventRegistration, g_jailEventRegistration, g_payFineEventRegistration, g_changeRelationshipRankEventRegistration, g_servedTimeEventRegistration, g_trespassActorEventRegistration: GUESS(medium); the only objects of their classes
// s_assaultActorName, s_assaultActorCode, s_arrestName, s_arrestCode, s_castMagicName, s_castMagicCode, s_jailName, s_jailCode, s_payFineName, s_payFineCode, s_changeRelationshipRankName, s_changeRelationshipRankCode, s_servedTimeName, s_servedTimeCode, s_trespassActorName, s_trespassActorCode: GUESS(medium) STANDIN; the texts
// a_name, a_code, a_immediate: GUESS(low)
#pragma once

// Registers the event with the story manager.
class AssaultActorEventRegistration
{
public:
    AssaultActorEventRegistration(const char* a_name, const char* a_code, bool a_immediate);
};

// Registers the event with the story manager.
class ArrestEventRegistration
{
public:
    ArrestEventRegistration(const char* a_name, const char* a_code, bool a_immediate);
};

// Registers the event with the story manager.
class CastMagicEventRegistration
{
public:
    CastMagicEventRegistration(const char* a_name, const char* a_code, bool a_immediate);
};

// Registers the event with the story manager.
class JailEventRegistration
{
public:
    JailEventRegistration(const char* a_name, const char* a_code, bool a_immediate);
};

// Registers the event with the story manager.
class PayFineEventRegistration
{
public:
    PayFineEventRegistration(const char* a_name, const char* a_code, bool a_immediate);
};

// Registers the event with the story manager.
class ChangeRelationshipRankEventRegistration
{
public:
    ChangeRelationshipRankEventRegistration(const char* a_name, const char* a_code, bool a_immediate);
};

// Registers the event with the story manager.
class ServedTimeEventRegistration
{
public:
    ServedTimeEventRegistration(const char* a_name, const char* a_code, bool a_immediate);
};

// Registers the event with the story manager.
class TrespassActorEventRegistration
{
public:
    TrespassActorEventRegistration(const char* a_name, const char* a_code, bool a_immediate);
};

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

extern AssaultActorEventRegistration g_assaultActorEventRegistration;
extern ArrestEventRegistration g_arrestEventRegistration;
extern CastMagicEventRegistration g_castMagicEventRegistration;
extern JailEventRegistration g_jailEventRegistration;
extern PayFineEventRegistration g_payFineEventRegistration;
extern ChangeRelationshipRankEventRegistration g_changeRelationshipRankEventRegistration;
extern ServedTimeEventRegistration g_servedTimeEventRegistration;
extern TrespassActorEventRegistration g_trespassActorEventRegistration;
