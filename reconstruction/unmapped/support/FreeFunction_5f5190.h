// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f5190, SystemUtility5f5190, RequestManager5f5190, Tracker5f5190, Service5f5190, gRequestManager5f5190, Callback5f5190, GetSystemUtility5f5190, StartRequest, Register, ReportError, unk00, ready, tracker, a_self, a_id, a_param, a_userData, a_status, a_code, a_handle, a_callback: GUESS(low)
#pragma once

#include <cstdint>
#include <functional>

struct SystemUtility5f5190
{
    std::uint8_t unk00[0x11F];  // 000
    bool ready;                 // 11F
};

struct RequestManager5f5190
{
    std::int64_t StartRequest(void* a_param, std::function<void()> a_callback);
};

struct Tracker5f5190
{
    void Register(std::uint32_t a_id, std::uint32_t a_status, std::int64_t a_handle, void* a_userData);
};

struct Service5f5190
{
    void ReportError(std::uint32_t a_id, std::uint32_t a_status, std::uint32_t a_code);

    std::uint8_t unk00[0x08];  // 00
    Tracker5f5190 tracker;     // 08
};

extern RequestManager5f5190* gRequestManager5f5190;

SystemUtility5f5190* GetSystemUtility5f5190();
void Callback5f5190();

std::int64_t Function5f5190(Service5f5190* a_self, std::uint32_t a_id, void* a_param, void* a_userData);  // compared: 0x5f5190
