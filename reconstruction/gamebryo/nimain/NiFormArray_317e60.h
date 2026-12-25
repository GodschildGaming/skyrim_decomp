// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiFormArray, NiTPrimitiveArray, BGSCameraPath: EXE_RTTI
// NiFormArrayPair, primary, secondary, data, NewBlock: GUESS(low); the pair and its members as in the merged NiFormArray_317ec0.h
// LargeArrayStorage, SmallArrayStorage, maxSize, size, elementCount, growBy, a_maxSize, a_growBy: GUESS(low)
// The merged NiFormArray_317ec0.h has no constructors and leaves the sizes as two untyped words.
#pragma once

#include <cstddef>
#include <cstdint>

class BGSCameraPath;

void* NewBlock(std::size_t a_size);  // never called for the empty arrays built here

// An array of pointers whose sizes are 32 bits wide.
class LargeArrayStorage
{
public:
    LargeArrayStorage(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1) :
        maxSize(a_maxSize),
        size(0)
    {
        growBy = a_growBy;
        elementCount = 0;
        data = (maxSize > 0) ? static_cast<void**>(NewBlock(maxSize * sizeof(void*))) : nullptr;
    }
    virtual ~LargeArrayStorage();

    void**        data;          // 08
    std::uint32_t maxSize;       // 10
    std::uint32_t size;          // 14
    std::uint32_t elementCount;  // 18
    std::uint32_t growBy;        // 1C
};
static_assert(sizeof(LargeArrayStorage) == 0x20, "LargeArrayStorage size");

// The same array with 16-bit sizes.
class SmallArrayStorage
{
public:
    SmallArrayStorage(std::uint16_t a_maxSize = 0, std::uint16_t a_growBy = 1) :
        maxSize(a_maxSize),
        size(0),
        elementCount(0),
        growBy(a_growBy)
    {
        data = (maxSize > 0) ? static_cast<void**>(NewBlock(maxSize * sizeof(void*))) : nullptr;
    }
    virtual ~SmallArrayStorage();

    void**        data;          // 08
    std::uint16_t maxSize;       // 10
    std::uint16_t size;          // 12
    std::uint16_t elementCount;  // 14
    std::uint16_t growBy;        // 16
};
static_assert(sizeof(SmallArrayStorage) == 0x18, "SmallArrayStorage size");

class NiFormArray : public LargeArrayStorage
{
public:
    ~NiFormArray() override;
};

template <class T>
class NiTPrimitiveArray : public SmallArrayStorage
{
public:
    ~NiTPrimitiveArray() override;
};

struct NiFormArrayPair
{
    NiFormArrayPair();  // compared: 0x317e60

    NiFormArray                       primary;    // 00
    NiTPrimitiveArray<BGSCameraPath*> secondary;  // 20
};
static_assert(sizeof(NiFormArrayPair) == 0x38, "NiFormArrayPair size");
static_assert(offsetof(NiFormArrayPair, secondary) == 0x20, "NiFormArrayPair::secondary offset");
