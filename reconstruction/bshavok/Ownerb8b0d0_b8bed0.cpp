// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling-build symbol names through the included shared headers).
// Code origin: written from the pinned image listing; the stand-ins and the body follow Ownerb8b0d0 (reconstruction/bshavok/Ownerb8b0d0_b8b3d0.h and .cpp) in open pull request 4172 (commit 718529bc42, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb8bed0 Ownerb8b0d0::Functionb8bed0
// CI hash: 0xb8bed0 ?Functionb8bed0@Ownerb8b0d0@@QEAAHHHMM@Z
// Adapted bodies: Append and the function, from Ownerb8b0d0 (reconstruction/bshavok/Ownerb8b0d0_b8b3d0.cpp) in open pull request 4172 (commit 718529bc42, same contributor, MIT), whose append step follows the merged Ownerb58f00::Functionb58f00 (reconstruction/bshavok/Ownerb58f00.cpp, MIT).
#include "Ownerb8b0d0_b8bed0.h"

#include <cmath>

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Adds an element to the end of an array, growing the array first when it is full.
template <class T>
inline void Append(hkArray<T>& a_array, const T& a_item)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    a_array._data[a_array._size] = a_item;
    ++a_array._size;
}

// Writes command 0x13 with the low bytes of the two numbers and a vector that holds the sines of the two angles,
// adds the amounts of the part and returns the position of the vector.
std::int32_t Ownerb8b0d0::Functionb8bed0(std::int32_t a_first, std::int32_t a_second, float a_firstAngle, float a_secondAngle)
{
    Append<std::int32_t>(scheme->commands, kCommand13);
    Append<std::int32_t>(scheme->commands, static_cast<std::uint8_t>(a_first));
    Append<std::int32_t>(scheme->commands, static_cast<std::uint8_t>(a_second));
    // Havok vectors are four-float SIMD values, so this one is built as one.
    hkVector4_b8b0d0 values = { _mm_setr_ps(sinf(a_firstAngle), sinf(a_secondAngle), 0.0f, 0.0f) };
    std::int32_t position = scheme->vectors._size;
    Append(scheme->vectors, values);
    scheme->AddAmounts(0x30, 1, 1);
    return position;
}
