// Source exposure: binary-analysis (the pinned image listing).
// Code origin: EmplaceReallocate and the accessors follow VectorGrowth1361d0 (reconstruction/std/VectorGrowth1361d0.h), here for a vector of floats.
// SPDX-License-Identifier: CC0-1.0
// 0x43dc30 VectorGrowth43dc30::EmplaceReallocate
// CI hash: 0x43dc30 ?EmplaceReallocate@VectorGrowth43dc30@@QEAAPEAMPEAMAEBM@Z
// Adapted bodies: EmplaceReallocate, First, Last and End, from reconstruction/std/VectorGrowth1361d0.h.
#include "VectorGrowth43dc30.h"

// The vector is full: moves it to storage half again as large, putting a_value at a_where, and returns where it went.
float* VectorGrowth43dc30::EmplaceReallocate(float* a_where, const float& a_value)
{
    constexpr std::size_t maxSize = static_cast<std::size_t>(-1) / sizeof(float);
    float*& myFirst = First();
    float*& myLast = Last();
    float*& myEnd = End();
    const std::size_t whereOff = static_cast<std::size_t>(a_where - myFirst);
    const std::size_t oldSize = static_cast<std::size_t>(myLast - myFirst);
    if (oldSize == maxSize) {
        Function43e210();
    }
    const std::size_t newSize = oldSize + 1;
    const std::size_t oldCapacity = static_cast<std::size_t>(myEnd - myFirst);
    std::size_t newCapacity;
    if (oldCapacity > maxSize - oldCapacity / 2) {
        newCapacity = newSize;
    } else {
        newCapacity = oldCapacity + oldCapacity / 2;
        if (newCapacity < newSize) {
            newCapacity = newSize;
        }
    }
    std::size_t bytes = newCapacity * sizeof(float);
    if (newCapacity > maxSize) {
        bytes = static_cast<std::size_t>(-1);  // the allocator then fails the request
    }
    float* const newVec = static_cast<float*>(Function10ec50(bytes));
    float* const oldVec = myFirst;
    newVec[whereOff] = a_value;
    if (a_where == myLast) {
        std::uninitialized_copy(oldVec, myLast, newVec);
    } else {
        std::uninitialized_copy(oldVec, a_where, newVec);
        std::uninitialized_copy(a_where, myLast, newVec + whereOff + 1);
    }
    if (myFirst) {
        std::allocator<float>().deallocate(myFirst, static_cast<std::size_t>(myEnd - myFirst));
    }
    myFirst = newVec;
    myLast = newVec + newSize;
    myEnd = newVec + newCapacity;
    return myFirst + whereOff;
}
