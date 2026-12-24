// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; names of the shared headers; a Fallout 3 sibling body seen only as a scan result).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:56903 (CC0-1.0; resemblance of BSSoundHandle::operator= found by the similarity scan after drafting, nothing adapted)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, BSExtraData, ExtraSound, ExtraCreatureAwakeSound, ExtraCreatureMovementSound, ExtraWeaponIdleSound, ExtraWeaponAttackSound, ExtraActivateLoopSound: EXE_RTTI
// BSSoundHandle, soundID, assumeSuccess, state, kInvalidID, IsValid, ExtraDataType, GetByType, Add, Remove, next, handle, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kSound, kCreatureAwakeSound, kCreatureMovementSound, kWeaponIdleSound, kWeaponAttackSound, kActivateLoopSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type each setter asks for
// SetSound, SetCreatureAwakeSound, SetCreatureMovementSound, SetWeaponIdleSound, SetWeaponAttackSound, SetActivateLoopSound, SetSoundHandle: GUESS(low)
// kSoundContext, Extra, extra, context, guard, unk00, a_handle, a_type, a_extra, a_delete, a_rhs, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/MemoryManager.h"

// A handle to a playing sound.
class BSSoundHandle
{
public:
    static constexpr std::uint32_t kInvalidID = 0xFFFFFFFF;

    BSSoundHandle(const BSSoundHandle& a_rhs) :
        soundID(a_rhs.soundID),
        assumeSuccess(a_rhs.assumeSuccess),
        state(a_rhs.state)
    {
    }

    BSSoundHandle& operator=(const BSSoundHandle& a_rhs)
    {
        soundID = a_rhs.soundID;
        assumeSuccess = a_rhs.assumeSuccess;
        state = a_rhs.state;
        return *this;
    }

    // Inferred: the image treats a copy that is passed by value as one with a destructor.
    // There is nothing to give back: stopping the sound is a separate call.
    ~BSSoundHandle() {}

    // Tells whether the handle names a sound at all.
    bool IsValid() const { return soundID != kInvalidID; }

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};

enum class ExtraDataType
{
    kSound = 0x4E,
    kCreatureAwakeSound = 0x79,
    kCreatureMovementSound = 0x86,
    kWeaponIdleSound = 0x7F,
    kWeaponAttackSound = 0x82,
    kActivateLoopSound = 0x83,
};

// Partial view: only the virtual destructor is declared; other slots are left out.
class BSExtraData
{
public:
    // Extra-data records live on the game heap. There is no class operator delete: a failed
    // constructor frees the block through the global sized operator delete.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSExtraData() :
        next(nullptr)
    {
    }
    virtual ~BSExtraData();

    BSExtraData* next;  // 08
};

class ExtraSound : public BSExtraData
{
public:
    explicit ExtraSound(BSSoundHandle a_handle) :
        handle(a_handle)
    {
    }
    ~ExtraSound() override;

    BSSoundHandle handle;  // 10
};

class ExtraCreatureAwakeSound : public BSExtraData
{
public:
    explicit ExtraCreatureAwakeSound(BSSoundHandle a_handle) :
        handle(a_handle)
    {
    }
    ~ExtraCreatureAwakeSound() override;

    BSSoundHandle handle;  // 10
};

class ExtraCreatureMovementSound : public BSExtraData
{
public:
    explicit ExtraCreatureMovementSound(BSSoundHandle a_handle) :
        handle(a_handle)
    {
    }
    ~ExtraCreatureMovementSound() override;

    BSSoundHandle handle;  // 10
};

class ExtraWeaponIdleSound : public BSExtraData
{
public:
    explicit ExtraWeaponIdleSound(BSSoundHandle a_handle) :
        handle(a_handle)
    {
    }
    ~ExtraWeaponIdleSound() override;

    BSSoundHandle handle;  // 10
};

class ExtraWeaponAttackSound : public BSExtraData
{
public:
    explicit ExtraWeaponAttackSound(BSSoundHandle a_handle) :
        handle(a_handle)
    {
    }
    ~ExtraWeaponAttackSound() override;

    BSSoundHandle handle;  // 10
};

class ExtraActivateLoopSound : public BSExtraData
{
public:
    explicit ExtraActivateLoopSound(BSSoundHandle a_handle) :
        handle(a_handle)
    {
    }
    ~ExtraActivateLoopSound() override;

    BSSoundHandle handle;  // 10
};

class ExtraDataList
{
public:
    void SetSound(const BSSoundHandle& a_handle);
    void SetCreatureAwakeSound(const BSSoundHandle& a_handle);
    void SetCreatureMovementSound(const BSSoundHandle& a_handle);
    void SetWeaponIdleSound(const BSSoundHandle& a_handle);
    void SetWeaponAttackSound(const BSSoundHandle& a_handle);
    void SetActivateLoopSound(const BSSoundHandle& a_handle);

private:
    static constexpr int kSoundContext = 0x61;  // the memory context of the setters

    // Stores the handle in the list's record of one type: a valid handle updates the record or adds one,
    // an invalid one removes it.
    template <class Extra>
    void SetSoundHandle(ExtraDataType a_type, const BSSoundHandle& a_handle)
    {
        AutoMemContext   context(kSoundContext);
        BSWriteLockGuard guard(_lock);
        Extra*           extra = static_cast<Extra*>(GetByType(a_type));
        if (extra) {
            if (!a_handle.IsValid()) {
                Remove(extra, true);
            } else {
                extra->handle = a_handle;
            }
        } else if (a_handle.IsValid()) {
            Add(new Extra(a_handle));
        }
    }

    BSExtraData* GetByType(ExtraDataType a_type) const;       // callee at 0x17e840
    BSExtraData* Add(BSExtraData* a_extra);                   // callee at 0x17e0e0
    void         Remove(BSExtraData* a_extra, bool a_delete);  // callee at 0x17fa30

    std::uint64_t   unk00[3];  // 00
    BSReadWriteLock _lock;     // 18
};
