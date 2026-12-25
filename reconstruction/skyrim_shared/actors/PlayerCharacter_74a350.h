// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names; Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_2_f2.cpp:8
// PlayerCharacter, GetDialogueViewingOffsetAngle, MenuTopicManager, PlayerCamera, dialogueActive, yaw: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetSpeaker: CRASHLOGGER_PDB(59818@2026.10.24)
// g_menuTopicManager31df408, g_playerCamera31a5478, g_faceSpeaker20b763c, kPi, kTwoPi, unknown00: GUESS(low) STANDIN
// NiPoint3, TESObjectREFR, Actor, GetLookingAtLocation: declared in skyrim_shared/refs/HeldReference.h
#pragma once

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../refs/HeldReference.h"

class MenuTopicManager
{
public:
    TESObjectREFR* GetSpeaker();  // callee at 0x5f06c0

    std::uint8_t unknown00[0xB1];     // 00
    bool         dialogueActive;  // B1
};
static_assert(offsetof(MenuTopicManager, dialogueActive) == 0xB1, "dialogueActive offset");

class PlayerCamera
{
public:
    std::uint8_t unknown00[0x154];  // 000
    float        yaw;           // 154
};
static_assert(offsetof(PlayerCamera, yaw) == 0x154, "yaw offset");

extern MenuTopicManager* g_menuTopicManager31df408;  // data at 0x31df408
extern PlayerCamera*     g_playerCamera31a5478;      // data at 0x31a5478
extern bool              g_faceSpeaker20b763c;       // data at 0x20b763c

constexpr float kPi = 3.14159265358979323846f;
constexpr float kTwoPi = 2.0f * kPi;

class PlayerCharacter : public Actor
{
public:
    // Returns how far the camera must turn to look at the speaker, or the largest float outside a dialogue.
    float GetDialogueViewingOffsetAngle();
};
