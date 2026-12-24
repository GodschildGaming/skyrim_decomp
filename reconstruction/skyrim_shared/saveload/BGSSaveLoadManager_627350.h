// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x4b9070 (skyrim_shared/pathfinding/NavMesh_4b9070); fields, callees and constants from this function's own listing.
// BGSSaveLoadManager_627350: GUESS(low); a view of BGSSaveLoadManager, whose merged declaration lacks this function. guess: the owner, from the field used and the class of the functions on both sides
// Function627350, Objecta69f30, Objecta69f30::Functiona69f30, a_names, g_object21a36f8: GUESS(low); the class of the shared object is not identified
// BGSSaveLoadManager: EXE_RTTI
// FixedStringArray, names: GUESS(low); declared in the merged BGSSaveLoadManager_626d80.h
#pragma once

#include "BGSSaveLoadManager_626d80.h"

class Objecta69f30
{
public:
    void Functiona69f30(FixedStringArray& a_names);  // callee at 0xa69f30, declared only
};

extern Objecta69f30* g_object21a36f8;  // at 0x21a36f8

class BGSSaveLoadManager_627350 : public BGSSaveLoadManager
{
public:
    void Function627350();
};
