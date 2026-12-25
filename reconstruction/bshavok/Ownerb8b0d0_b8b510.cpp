// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling-build symbol names through the included shared headers).
// Code origin: written from the pinned image listing; the stand-ins and the bodies follow Ownerb8b0d0 (reconstruction/bshavok/Ownerb8b0d0_b8b3d0.h and .cpp, pull request 4172, commit 718529bc42, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb8b510 Ownerb8b0d0::Functionb8b510
// CI hash: 0xb8b510 ?Functionb8b510@Ownerb8b0d0@@QEAAHAEBUBasisb8b0d0@@@Z
// 0xb8b640 Ownerb8b0d0::Functionb8b640
// CI hash: 0xb8b640 ?Functionb8b640@Ownerb8b0d0@@QEAAHAEBUBasisb8b0d0@@@Z
// 0xb8bb80 Ownerb8b0d0::Functionb8bb80
// CI hash: 0xb8bb80 ?Functionb8bb80@Ownerb8b0d0@@QEAAHHMM@Z
// 0xb8bca0 Ownerb8b0d0::Functionb8bca0
// CI hash: 0xb8bca0 ?Functionb8bca0@Ownerb8b0d0@@QEAAHHMM@Z
// Adapted bodies: Append and the four functions, from Ownerb8b0d0 (reconstruction/bshavok/Ownerb8b0d0_b8b3d0.cpp, pull request 4172, commit 718529bc42, same contributor, MIT), whose append step follows the merged Ownerb58f00::Functionb58f00 (reconstruction/bshavok/Ownerb58f00.cpp, MIT).
#include "Ownerb8b0d0_b8b510.h"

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

// Writes command 8 with the three vectors, sets unk1E and returns the position of the first vector.
std::int32_t Ownerb8b0d0::Functionb8b510(const Basisb8b0d0& a_basis)
{
    Append<std::int32_t>(scheme->commands, kCommand8);
    std::int32_t position = scheme->vectors._size;
    Append(scheme->vectors, a_basis.column0);
    Append(scheme->vectors, a_basis.column1);
    Append(scheme->vectors, a_basis.column2);
    unk1E = true;
    return position;
}

// Writes command 9 with the three vectors, sets unk1F and returns the position of the first vector.
std::int32_t Ownerb8b0d0::Functionb8b640(const Basisb8b0d0& a_basis)
{
    Append<std::int32_t>(scheme->commands, kCommand9);
    std::int32_t position = scheme->vectors._size;
    Append(scheme->vectors, a_basis.column0);
    Append(scheme->vectors, a_basis.column1);
    Append(scheme->vectors, a_basis.column2);
    unk1F = true;
    return position;
}

// Writes command 0x10 with the low byte of the index and a vector that holds the two values, adds the
// amounts of the part and returns the position of the vector.
std::int32_t Ownerb8b0d0::Functionb8bb80(std::int32_t a_index, float a_low, float a_high)
{
    Append<std::int32_t>(scheme->commands, kCommand10);
    Append<std::int32_t>(scheme->commands, static_cast<std::uint8_t>(a_index));
    // Havok vectors are four-float SIMD values, so this one is built as one.
    hkVector4_b8b0d0 values = { _mm_setr_ps(a_low, a_high, 0.0f, 0.0f) };
    std::int32_t position = scheme->vectors._size;
    Append(scheme->vectors, values);
    scheme->AddAmounts(0x40, 1, 1);
    return position;
}

// Writes command 0x11 with the low byte of the index and a vector that holds the two values, adds the
// amounts of the part and returns the position of the vector.
std::int32_t Ownerb8b0d0::Functionb8bca0(std::int32_t a_index, float a_low, float a_high)
{
    Append<std::int32_t>(scheme->commands, kCommand11);
    Append<std::int32_t>(scheme->commands, static_cast<std::uint8_t>(a_index));
    // Havok vectors are four-float SIMD values, so this one is built as one.
    hkVector4_b8b0d0 values = { _mm_setr_ps(a_low, a_high, 0.0f, 0.0f) };
    std::int32_t position = scheme->vectors._size;
    Append(scheme->vectors, values);
    scheme->AddAmounts(0x30, 1, 1);
    return position;
}
