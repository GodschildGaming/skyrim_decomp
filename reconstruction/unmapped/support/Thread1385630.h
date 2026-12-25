// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object1385630, Thread1385630: GUESS(low) STANDIN
// g_allocate3356368, a_size, g_free3356370, a_memory, a_handle, a_milliseconds, unk00, unk08, object, Free1385630: GUESS(low)
// WaitForSingleObject, CloseHandle: STANDIN OBSERVED; Win32 imports of the image, declared locally
#pragma once

#include <cstddef>

extern void* (*g_allocate3356368)(std::size_t a_size);
extern void (*g_free3356370)(void* a_memory);

inline void Free1385630(void* a_memory)
{
    if (g_allocate3356368 && g_free3356370) {
        g_free3356370(a_memory);
    }
}

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_handle, unsigned long a_milliseconds);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);

class Object1385630
{
public:
    virtual ~Object1385630();  // 00
};

class Thread1385630
{
public:
    ~Thread1385630();

    Object1385630* unk00;  // 00
    void* unk08;           // 08
};
