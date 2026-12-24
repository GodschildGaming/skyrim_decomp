// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StreamSemaphore_e4f90, handle, a_attributes, a_initialCount, a_maximumCount, a_name, a_handle, g_streamSemaphore20cedd8: GUESS(low)
// CreateSemaphoreA, CloseHandle: SYSTEM (Win32 API)
#pragma once

extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void* a_attributes, long a_initialCount, long a_maximumCount, const char* a_name);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);

// Owns an unnamed Win32 semaphore. The merged BSSemaphore views each lack the constructor used here or the destructor.
class StreamSemaphore_e4f90
{
public:
    StreamSemaphore_e4f90(long a_initialCount, long a_maximumCount) : handle(CreateSemaphoreA(nullptr, a_initialCount, a_maximumCount, nullptr)) {}
    ~StreamSemaphore_e4f90() { CloseHandle(handle); }

    void* handle;  // 00
};
static_assert(sizeof(StreamSemaphore_e4f90) == 0x8, "StreamSemaphore_e4f90 size");

// The merged NiStream_ee4480.h declares the same handle as g_semaphore20cedd8.
extern StreamSemaphore_e4f90 g_streamSemaphore20cedd8;
