// Source exposure: mixed (community declarations; sibling source f3_decomp, only named by the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a60000_o2_2.cpp:2115 resembles GetMemoryRouter (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Functionaa8880: GUESS(low); the name the merged header bshavok/hkLifoAllocator_ab3a20.h uses
// hkMemoryAllocator, hkMemoryAllocator::BlockAlloc, hkMemoryAllocator::BlockFree, hkMemoryAllocator::BufAlloc, hkMemoryAllocator::BufFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged header bshavok/hkpWorld_b5a190.h
// hkMemoryRouter, g_hkMemoryRouterTlsSlot: GUESS(low) STANDIN; the names the merged header bshavok/HavokStreambufReader.h uses
// hkMonitorStream, hkMonitorStream::start, hkMonitorStream::current, hkMonitorStream::capacity, hkMonitorStream::end, g_hkMonitorStreamTlsIndex: GUESS(low); the names the merged header bshavok/hkpWorld_b5a190.h uses
// hkMemoryRouter::unk00, hkMemoryRouter::heap, GetMemoryRouter, hkMonitorStream::ownsBuffer, TlsGetValue, TlsSetValue, a_index, a_value, a_ptr, a_numBytes, a_reqNumBytes, stream: GUESS(low)
// hkMonitorStream::Init, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long a_index, void* a_value);

extern std::uint32_t g_hkMemoryRouterTlsSlot;
extern std::uint32_t g_hkMonitorStreamTlsIndex;

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();                                  // 00
    virtual void* BlockAlloc(int a_numBytes);                      // 01
    virtual void  BlockFree(void* a_ptr, int a_numBytes);          // 02
    virtual void* BufAlloc(int& a_reqNumBytes);                    // 03
    virtual void  BufFree(void* a_ptr, int a_numBytes);            // 04
};

struct hkMemoryRouter
{
    std::uint8_t       unk00[0x60];  // 00
    hkMemoryAllocator* heap;         // 60
};
static_assert(offsetof(hkMemoryRouter, heap) == 0x60, "hkMemoryRouter::heap offset");

// The memory router of the calling thread.
inline hkMemoryRouter* GetMemoryRouter()
{
    return static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
}

// The per-thread stream the timers write their commands to.
class hkMonitorStream
{
public:
    // No buffer yet.
    void Init()
    {
        ownsBuffer = false;
        start = nullptr;
        capacity = nullptr;
        current = nullptr;
        end = nullptr;
    }

    char* start;       // 00
    char* current;     // 08
    char* capacity;    // 10
    char* end;         // 18
    bool  ownsBuffer;  // 20
};
static_assert(offsetof(hkMonitorStream, ownsBuffer) == 0x20, "hkMonitorStream::ownsBuffer offset");
static_assert(sizeof(hkMonitorStream) == 0x28, "hkMonitorStream size");

void Functionaa8880();  // compared: 0xaa8880
