// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; sibling bodies named below).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkThreadLocalData: SYMBOLS(tesv-2013-map)
// TlsAlloc, TlsFree: OBSERVED; the kernel32 imports
// m_slot, a_slot: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkThreadLocalData.h -- hkThreadLocalData destructor; independently reconstructed overlap, CC0-1.0.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_od.cpp -- hkThreadLocalData destructor; independently reconstructed overlap, CC0-1.0.
#pragma once
#include <cstdint>

extern "C" __declspec(dllimport) std::uint32_t __stdcall TlsAlloc();
extern "C" __declspec(dllimport) int __stdcall TlsFree(std::uint32_t a_slot);

// One value of type T per thread, kept in a thread-local storage slot of the operating system.
template <class T>
class hkThreadLocalData
{
public:
    hkThreadLocalData() : m_slot(TlsAlloc()) {}
    ~hkThreadLocalData() { TlsFree(m_slot); }

private:
    std::uint32_t m_slot;  // 00
};
static_assert(sizeof(hkThreadLocalData<void*>) == 0x4, "thread slot size");
