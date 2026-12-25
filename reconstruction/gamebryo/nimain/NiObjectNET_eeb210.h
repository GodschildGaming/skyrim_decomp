// Source exposure: mixed (community method name; pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObjectNET, ExtraDataLock, ExtraDataWriteGuard: STANDIN GUESS(low); only the members the body touches
// NiObjectNET::SetExtraDataSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataLock::LockForWrite, ExtraDataLock::UnlockForWrite, AllocExtraDataArray, FreeExtraDataArray, gExtraDataLock, NiObjectNET::extraData20, NiObjectNET::extraDataSize28, NiObjectNET::extraDataMax2A, ExtraDataWriteGuard::lock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ExtraDataLock
{
    void LockForWrite();
    void UnlockForWrite();
};

extern ExtraDataLock gExtraDataLock;

struct ExtraDataWriteGuard
{
    ExtraDataLock* lock;

    // Acquires the write lock on construction.
    explicit ExtraDataWriteGuard(ExtraDataLock& target)
        : lock(&target)
    {
        lock->LockForWrite();
    }

    // Releases the write lock on destruction.
    ~ExtraDataWriteGuard()
    {
        lock->UnlockForWrite();
    }
};

void* AllocExtraDataArray(std::size_t bytes);
void FreeExtraDataArray(void* ptr);

class NiObjectNET
{
public:
    bool SetExtraDataSize(std::uint16_t newCapacity);

private:
    std::uint8_t unk00[0x20];
    void** extraData20;
    std::uint16_t extraDataSize28;
    std::uint16_t extraDataMax2A;
};
