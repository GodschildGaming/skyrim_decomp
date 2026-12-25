// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and 2013 linker map names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10aa910 LoadArray_10aa910<std::uint8_t>
// CI hash: 0x10aa910 ??$LoadArray_10aa910@E@@YAHAEAVBSStream@@AEAU?$hkArray@E@@@Z
// 0x10aaa40 LoadArray_10aa910<std::uint16_t>
// CI hash: 0x10aaa40 ??$LoadArray_10aa910@G@@YAHAEAVBSStream@@AEAU?$hkArray@G@@@Z
// Adapted bodies: none
#include "FreeFunction_10aa910.h"

#include "../../bscore/AutoMemContext.h"
#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// Empties the array, reads the element count, then reads all elements in one transfer.
template <class T>
std::int32_t LoadArray_10aa910(BSStream& a_stream, hkArray<T>& a_array)
{
    constexpr std::uint32_t kLoadContext = 0x2F;  // guess: the memory context of loaded physics data
    AutoMemContext context(kLoadContext);

    a_array._size = 0;
    if (a_array._capacityAndFlags >= 0) {
        hkContainerHeapAllocator::getAllocator().BufFree(
            a_array._data, (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask) * static_cast<int>(sizeof(T)));
    }
    a_array._data = nullptr;
    a_array._capacityAndFlags = static_cast<std::int32_t>(0x80000000);

    std::int32_t count = 0;
    a_stream.iStr->Read(reinterpret_cast<std::uint32_t*>(&count));
    if (count > 0) {
        const std::int32_t newSize = count;
        const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < newSize) {
            const std::int32_t doubled = capacity * 2;
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, newSize < doubled ? doubled : newSize, sizeof(T));
        }
        a_array._size = newSize;

        NiBinaryStream* stream = a_stream.iStr;
        std::uint32_t componentSize = sizeof(T);
        stream->absoluteCurrentPos += stream->readFn(stream, a_array._data, count * sizeof(T), &componentSize, 1);
    }
    return count * sizeof(T) + sizeof(count);
}

template std::int32_t LoadArray_10aa910<std::uint8_t>(BSStream& a_stream, hkArray<std::uint8_t>& a_array);
template std::int32_t LoadArray_10aa910<std::uint16_t>(BSStream& a_stream, hkArray<std::uint16_t>& a_array);
