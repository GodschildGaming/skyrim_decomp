// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatPathT, CombatPathRequestGeneric, CombatPathDestinationNone, CombatPathDestinationRef, CombatPathDestinationLocation, CombatPathingSearchPolicyStandard: EXE_RTTI
// CombatPathingGoalPolicyFindTargetLocation, CombatPathingGoalPolicyRetreat, CombatPathingGoalPolicyFindAttackLocation, CombatPathingGoalPolicyFlankDistant, CombatPathingGoalPolicyExitWater, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingGoalPolicyFindCover: EXE_RTTI
// ClassTypeFromName, GetClassType, Unk01, type, a_name, GoalPolicy, SearchPolicy, Request, Destination: GUESS(low) STANDIN
// g_pathDestinationRefName, g_pathDestinationNoneName, g_pathDestinationLocationName, g_pathRequestName, g_pathName: GUESS(low); class names in the image, bound by address
#pragma once

#include <cstdint>

// The id of a class: the hash of its name.
std::uint32_t ClassTypeFromName(const char* a_name);  // callee at 0x854f50

// The names that the ids below are made from.
extern const char g_pathDestinationRefName[];
extern const char g_pathDestinationNoneName[];
extern const char g_pathDestinationLocationName[];
extern const char g_pathRequestName[];
extern const char g_pathName[];

// Where a path ends: at a reference, nowhere in particular, or at a location.
class CombatPathDestinationRef
{
public:
    static std::uint32_t GetClassType()
    {
        static const std::uint32_t type = ClassTypeFromName(g_pathDestinationRefName);
        return type;
    }
};

class CombatPathDestinationNone
{
public:
    static std::uint32_t GetClassType()
    {
        static const std::uint32_t type = ClassTypeFromName(g_pathDestinationNoneName);
        return type;
    }
};

class CombatPathDestinationLocation
{
public:
    static std::uint32_t GetClassType()
    {
        static const std::uint32_t type = ClassTypeFromName(g_pathDestinationLocationName);
        return type;
    }
};

// What a combatant wants from its path.
class CombatPathingGoalPolicyFindTargetLocation
{
public:
    static std::uint32_t GetClassType();  // callee at 0x8610a0
};

class CombatPathingGoalPolicyRetreat
{
public:
    static std::uint32_t GetClassType();  // callee at 0x889a80
};

class CombatPathingGoalPolicyFindAttackLocation
{
public:
    static std::uint32_t GetClassType();  // callee at 0x8928e0
};

class CombatPathingGoalPolicyFlankDistant
{
public:
    static std::uint32_t GetClassType();  // callee at 0x89d930
};

class CombatPathingGoalPolicyExitWater
{
public:
    static std::uint32_t GetClassType();  // callee at 0x8c2230
};

class CombatPathingGoalPolicyReturnToCombatArea
{
public:
    static std::uint32_t GetClassType();  // callee at 0x8c22c0
};

class CombatPathingGoalPolicyFindCover
{
public:
    static std::uint32_t GetClassType();  // callee at 0x8d71e0
};

// How the search looks for the path.
class CombatPathingSearchPolicyStandard
{
public:
    static std::uint32_t GetClassType();  // callee at 0x861130
};

// The request for a path. All seven instances here use the same name for it.
template <class GoalPolicy, class SearchPolicy>
class CombatPathRequestGeneric
{
public:
    static std::uint32_t GetClassType()
    {
        static const std::uint32_t type = ClassTypeFromName(g_pathRequestName) ^ GoalPolicy::GetClassType() ^ SearchPolicy::GetClassType();
        return type;
    }
};

// A combat path made from a request and a kind of destination.
template <class Request, class Destination>
class CombatPathT
{
public:
    virtual ~CombatPathT();                  // 00
    virtual void Unk01();                    // 01
    // The id of the path's class, made once from its name and the ids of its parts.
    virtual std::uint32_t GetClassType() const  // 02
    {
        static const std::uint32_t type = ClassTypeFromName(g_pathName) ^ Request::GetClassType() ^ Destination::GetClassType();
        return type;
    }
};
