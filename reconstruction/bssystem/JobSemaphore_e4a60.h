// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JobSemaphore_e4a60, handle, a_attributes, a_initialCount, a_maximumCount, a_name, a_handle, g_jobSemaphore33018c8, g_jobSemaphore33187e8: GUESS(low)
// CreateSemaphoreA, CloseHandle: SYSTEM (Win32 API)
#pragma once

extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void* a_attributes, long a_initialCount, long a_maximumCount, const char* a_name);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);

// Owns an unnamed Win32 semaphore. The merged BSSemaphore views each lack the constructor used here or the destructor.
class JobSemaphore_e4a60
{
public:
    JobSemaphore_e4a60(long a_initialCount, long a_maximumCount) : handle(CreateSemaphoreA(nullptr, a_initialCount, a_maximumCount, nullptr)) {}
    ~JobSemaphore_e4a60() { CloseHandle(handle); }

    void* handle;  // 00
};
static_assert(sizeof(JobSemaphore_e4a60) == 0x8, "JobSemaphore_e4a60 size");

extern JobSemaphore_e4a60 g_jobSemaphore33018c8;
extern JobSemaphore_e4a60 g_jobSemaphore33187e8;
