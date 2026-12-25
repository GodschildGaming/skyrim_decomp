// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except PlayerCamera::QCameraEquals, PlayerCharacter::GetLifeState and the two NiPointer operators, which follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, BGSSaveLoadManager::unk130, PlayerCharacter, ActorState1, ActorState1::lifeState, PlayerCharacter::GetLifeState, ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kDying, ACTOR_LIFE_STATE::kDead, PlayerCharacter::actorState1, PlayerCharacter::boolFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera, PlayerCamera::QCameraEquals, a_cameraState, PlayerCamera::currentState, PlayerCamera::cameraStates, TESCameraState, CameraStates, CameraStates::CameraState, CameraStates::kPCTransition, CameraStates::kAnimated, CameraStates::kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, T, NiPointer::operator bool, NiPointer::operator->, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view
// BSWin32SaveDataSystemUtility: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the object is this class is inferred from the call shapes
// PlayerCamera::HasFurnitureCameraStateNowOrQueued: CRASHLOGGER_PDB(59818@2026.10.24)
// GetSaveDataSystemUtility, BSWin32SaveDataSystemUtility::Function159ab20: GUESS(low); named as in the solved unit BGSSaveLoadManager_623870.h
// PlayerCharacter::flagsB12: GUESS(low); named as in unmapped/support/KinectMenu_5b8620.h
// g_player3230778: GUESS(low); named as in the solved unit BGSSaveLoadManager_624c40.h; the NiPointer type is the one CommonLibSSE-NG gives the player singleton
// State31a5720, State31a5720::unk20, g_state31a5720: GUESS(low); named as in skyrim/ai/AIProcess_6f0a20.h
// RefrDispatcher, RefrDispatcher::Function5503f0, a_handle, g_refrDispatcher31df410: GUESS(low) STANDIN; named as in skyrim_shared/conditions/ConditionFunctions_3381b0.h
// BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::handle: GUESS(low); named as in skyrim_shared/refs/BSPointerHandleLookup.h
// Owner1169700, Owner1169700::Function1169700: GUESS(low) STANDIN; named as in unmapped/support/Owner1169700_1169700.h
// BGSSaveLoadManager::Function6231f0, a_unused, BGSSaveLoadManager::unk000, PlayerCharacter::unk000, PlayerCharacter::unk0CC, PlayerCharacter::unk208, PlayerCharacter::IsDyingOrDead, PlayerCharacter::IsGettingOnOffMount, PlayerCharacter::kGettingOnOffMountShift, PlayerCharacter::kFlagB12Bit0, ActorState1::unk00, ActorState1::unk25, State31a5720::unk00, PlayerCamera::gap00, PlayerCamera::gap30, g_playerHandle3230774, g_playerCamera31a5478, g_owner219e5c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view: only the one call made here is declared.
class BSWin32SaveDataSystemUtility
{
public:
    bool Function159ab20();  // callee at 0x159ab20, declared only
};

BSWin32SaveDataSystemUtility* GetSaveDataSystemUtility();  // callee at 0x159a8d0, declared only

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kDying = 1,
    kDead = 2
};

// A partial view of the counted pointer; copying and releasing are left out.
template <class T>
class NiPointer
{
public:
    // True when the pointer is set.
    explicit operator bool() const { return static_cast<bool>(_ptr); }
    // Gives access to the object.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 0
};

// The first word of actor state bits, reduced to the life state.
struct ActorState1
{
    std::uint32_t    unk00 : 21;     // 0:00
    ACTOR_LIFE_STATE lifeState : 4;  // 0:21
    std::uint32_t    unk25 : 7;      // 0:25
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

// A partial view of the player.
class PlayerCharacter
{
public:
    static constexpr std::uint32_t kGettingOnOffMountShift = 3;
    static constexpr std::uint8_t  kFlagB12Bit0 = 1 << 0;

    // The life state bits as the enumeration.
    ACTOR_LIFE_STATE GetLifeState() const { return actorState1.lifeState; }

    // True in either of the two states that mean dying and dead.
    bool IsDyingOrDead() const
    {
        return GetLifeState() == ACTOR_LIFE_STATE::kDying || GetLifeState() == ACTOR_LIFE_STATE::kDead;
    }

    // Reads the flag for getting on or off a mount.
    bool IsGettingOnOffMount() const { return (boolFlags >> kGettingOnOffMountShift) & 1; }

    std::uint8_t  unk000[0xC8];           // 000
    ActorState1   actorState1;            // 0C8
    std::uint8_t  unk0CC[0x204 - 0xCC];   // 0CC
    std::uint32_t boolFlags;              // 204
    std::uint8_t  unk208[0xB12 - 0x208];  // 208
    std::uint8_t  flagsB12;               // B12
};
static_assert(offsetof(PlayerCharacter, actorState1) == 0xC8, "PlayerCharacter::actorState1 offset");
static_assert(offsetof(PlayerCharacter, boolFlags) == 0x204, "PlayerCharacter::boolFlags offset");
static_assert(offsetof(PlayerCharacter, flagsB12) == 0xB12, "PlayerCharacter::flagsB12 offset");
extern NiPointer<PlayerCharacter> g_player3230778;  // data at 0x3230778

struct State31a5720
{
    std::uint8_t unk00[0x20];  // 00
    std::int32_t unk20;        // 20
};
static_assert(offsetof(State31a5720, unk20) == 0x20, "State31a5720::unk20 offset");
extern State31a5720* g_state31a5720;  // data at 0x31a5720

class BSPointerHandle
{
public:
    std::uint32_t handle;  // 0
};
extern BSPointerHandle g_playerHandle3230774;  // data at 0x3230774

struct RefrDispatcher
{
    bool Function5503f0(BSPointerHandle* a_handle);  // callee at 0x5503f0, not compared
};
extern RefrDispatcher* g_refrDispatcher31df410;  // data at 0x31df410

class TESCameraState;

struct CameraStates
{
    enum CameraState
    {
        kPCTransition = 6,
        kAnimated = 8,
        kTotal = 13
    };
};

// A partial view of the player's camera.
class PlayerCamera
{
public:
    // True when the current state is the given one of the camera's own states.
    bool QCameraEquals(CameraStates::CameraState a_cameraState) const { return currentState == cameraStates[a_cameraState]; }
    bool HasFurnitureCameraStateNowOrQueued() const;  // callee at 0x8f9500, not compared

    std::uint8_t    gap00[0x28];                         // 00
    TESCameraState* currentState;                        // 28
    std::uint8_t    gap30[0x88];                         // 30
    TESCameraState* cameraStates[CameraStates::kTotal];  // B8
};
static_assert(offsetof(PlayerCamera, currentState) == 0x28, "PlayerCamera::currentState offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");
extern PlayerCamera* g_playerCamera31a5478;  // data at 0x31a5478

// Partial view: only the one call made here is declared.
class Owner1169700
{
public:
    bool Function1169700();  // callee at 0x1169700, not compared
};
extern Owner1169700* g_owner219e5c0;  // data at 0x219e5c0

// A partial view of the save manager.
class BGSSaveLoadManager
{
public:
    bool Function6231f0(std::uint32_t a_unused);  // compared: 0x6231f0

    std::uint8_t unk000[0x130];  // 000
    std::uint8_t unk130;         // 130
};
static_assert(offsetof(BGSSaveLoadManager, unk130) == 0x130, "BGSSaveLoadManager::unk130 offset");
