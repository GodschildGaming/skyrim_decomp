// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f6870, SysUtil_5f6870, Manager_5f6870, CallbackBox_5f6870, g_client_5f6870, g_vtable_5f6870, GetSysUtil_1598ef0, OnError_5f6f50, Callback_5f9ea0, Submit_1253010, Register_5f7140: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SysUtil_5f6870 {
    std::uint8_t unk00[0x11F];
    std::uint8_t flag11F;
};
static_assert(offsetof(SysUtil_5f6870, flag11F) == 0x11F, "SysUtil_5f6870::flag11F offset mismatch");

struct Manager_5f6870 {
    std::uint8_t unk00[0x08];
    std::uint8_t sub08[0x08];
};
static_assert(offsetof(Manager_5f6870, sub08) == 0x08, "Manager_5f6870::sub08 offset mismatch");

extern const void* g_vtable_5f6870[];

struct CallbackBox_5f6870 {
    const void* vtable;
    void (*fn)();
    std::uint8_t unk10[0x28];
    CallbackBox_5f6870* selfPtr;

    // Initializes the callback wrapper with the vtable, target function pointer, and self link.
    CallbackBox_5f6870(void (*target)())
    {
        vtable = g_vtable_5f6870;
        fn = target;
        selfPtr = this;
    }

    CallbackBox_5f6870(const CallbackBox_5f6870& other);
    ~CallbackBox_5f6870();
};
static_assert(sizeof(CallbackBox_5f6870) == 0x40, "CallbackBox_5f6870 size mismatch");
static_assert(offsetof(CallbackBox_5f6870, fn) == 0x08, "CallbackBox_5f6870::fn offset mismatch");
static_assert(offsetof(CallbackBox_5f6870, selfPtr) == 0x38, "CallbackBox_5f6870::selfPtr offset mismatch");

extern void* g_client_5f6870;

SysUtil_5f6870* GetSysUtil_1598ef0();
void OnError_5f6f50(Manager_5f6870* self, std::uint32_t code, void* arg2, std::uint32_t errCode);
void Callback_5f9ea0();
std::int64_t Submit_1253010(void* client, void* arg2, void* arg3, CallbackBox_5f6870 callback);
void Register_5f7140(void* sub, std::uint32_t code, void* arg2, std::int64_t handle);
std::int64_t Function5f6870(Manager_5f6870* self, std::uint32_t code, void* arg2, void* arg3);
