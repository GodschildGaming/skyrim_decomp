// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSFaceGenMorphDataHead, NiRefObject, NiRefObject::ms_totalObjects: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::refCount, NiRefObject::unk0C, SmallArrayStorage_438fc0, SmallArrayStorage_438fc0::capacity, SmallArrayStorage_438fc0::unk04, SmallArrayStorage_438fc0::dataOrLocal, SmallArrayStorage_438fc0::Data, SmallArrayStorage_438fc0::Release, SmallArrayCount_438fc0, SmallArrayCount_438fc0::count, SmallArrayCount_438fc0::unk04, SmallArray_438fc0, BSFaceGenMorphDataHead::unk10, BSFaceGenMorphDataHead::morphArray: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // Decrement the shared global live-object counter atomically.
        _InterlockedDecrement(&ms_totalObjects);
    }

    static long ms_totalObjects;  // 0x331c620

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class SmallArrayStorage_438fc0
{
public:
    void* Data()
    {
        return capacity < 0 ? static_cast<void*>(&dataOrLocal) : dataOrLocal;
    }

    void Release();  // 0xce2900

    std::int32_t  capacity;     // 00
    std::uint32_t unk04;        // 04
    void*         dataOrLocal;  // 08
};
static_assert(sizeof(SmallArrayStorage_438fc0) == 0x10, "SmallArrayStorage_438fc0 size");

class SmallArrayCount_438fc0
{
public:
    ~SmallArrayCount_438fc0();  // 0xce0ca0

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(SmallArrayCount_438fc0) == 0x08, "SmallArrayCount_438fc0 size");

class SmallArray_438fc0 : public SmallArrayStorage_438fc0, public SmallArrayCount_438fc0
{
public:
    ~SmallArray_438fc0()
    {
        if (Data() != nullptr) {
            Release();
            count = 0;
        }
    }
};
static_assert(sizeof(SmallArray_438fc0) == 0x18, "SmallArray_438fc0 size");

class BSFaceGenMorphDataHead : public NiRefObject
{
public:
    ~BSFaceGenMorphDataHead() override;  // 00

    std::uint8_t      unk10[0x40];  // 10
    SmallArray_438fc0 morphArray;   // 50
};
static_assert(offsetof(BSFaceGenMorphDataHead, morphArray) == 0x50, "BSFaceGenMorphDataHead::morphArray offset");
static_assert(sizeof(BSFaceGenMorphDataHead) == 0x68, "BSFaceGenMorphDataHead size");
