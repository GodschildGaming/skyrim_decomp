// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR, TESObjectREFR::sub_140299220: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR_2f38a0Lock, AcquireWrite, ReleaseWrite, TESObjectREFR_2f38a0WriteGuard, ~TESObjectREFR_2f38a0WriteGuard, lock, TESObjectREFR_2f38a0Extras, FindRelated, Remove, RemoveHandle, TESObjectREFR_2f38a0Dispatch, unknownSlots, SetFlag35, SetFlag36, dispatch, unknown08, handleState, unknown2C, extras, unknown00, FinishUpdate, TESObjectREFR_2f38a0NullHandle, TESObjectREFR_2f38a0CreateHandle, TESObjectREFR_2f38a0GetHandle, countMask, entryType: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;

struct TESObjectREFR_2f38a0Lock
{
    std::uint8_t unknown00[8];  // 00

    void AcquireWrite();
    void ReleaseWrite();
};

class TESObjectREFR_2f38a0WriteGuard
{
public:
// Hold the write lock for the duration of an extra data change.
    explicit TESObjectREFR_2f38a0WriteGuard(TESObjectREFR_2f38a0Lock& target) : lock(&target)
    {
        lock->AcquireWrite();
    }

// Release the lock even when removal fails.
    ~TESObjectREFR_2f38a0WriteGuard()
    {
        if (lock) {
            lock->ReleaseWrite();
        }
    }

private:
    TESObjectREFR_2f38a0Lock* lock;
};

struct TESObjectREFR_2f38a0Extras
{
    std::uint8_t unknown00[0x18];  // 00
    TESObjectREFR_2f38a0Lock lock;  // 18

    TESObjectREFR* FindRelated();
    void RemoveHandle(const std::uint32_t& handle);
    void Remove(std::uint32_t type);
};

struct TESObjectREFR_2f38a0Dispatch
{
    void (*unknownSlots[35])();
    void (*SetFlag35)(TESObjectREFR*, bool);
    void (*SetFlag36)(TESObjectREFR*, bool);
};

class TESObjectREFR
{
public:
    TESObjectREFR_2f38a0Dispatch* dispatch;  // 00
    std::uint8_t unknown08[0x20];  // 08
    std::uint32_t handleState;  // 28
    std::uint8_t unknown2C[0x44];  // 2C
    TESObjectREFR_2f38a0Extras extras;  // 70

    void FinishUpdate(std::uint32_t first, std::uint32_t second);
    void sub_140299220();
};

extern const std::uint32_t TESObjectREFR_2f38a0NullHandle;
void TESObjectREFR_2f38a0CreateHandle(std::uint32_t& handle, TESObjectREFR* ref);
