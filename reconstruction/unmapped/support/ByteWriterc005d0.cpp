// Source exposure: mixed (the pinned image listing; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; CrashLogger PDB names; sibling symbol-file names; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc005d0 ByteWriterc005d0::PadToAlignment
// CI hash: 0xc005d0 ?PadToAlignment@ByteWriterc005d0@@QEAAXH@Z
// Adapted bodies: none.
#include "ByteWriterc005d0.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"
#include "../../bshavok/hkpPhysicsSystem_b7afa0.h"

// Appends one element. It is copied with the helper that hkArray::removeAt uses for its one element.
template <class T>
inline void PushBack(hkArray<T>& a_array, const T& a_value)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    CopyElements(a_array._data + a_array._size, &a_value, 1);
    ++a_array._size;
}

// Appends zero bytes until the size of the array is a multiple of a_alignment, a power of two.
void ByteWriterc005d0::PadToAlignment(std::int32_t a_alignment)
{
    const std::int32_t size = buffer._size;
    const std::int32_t paddedSize = (size + (a_alignment - 1)) & ~(a_alignment - 1);
    for (std::int32_t i = size; i < paddedSize; ++i) {
        PushBack(buffer, std::uint8_t(0));
    }
}
