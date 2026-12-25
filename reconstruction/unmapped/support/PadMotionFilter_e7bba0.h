// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PadMotionFilter, PadMotionFilter::SetBit, kBit, kBitOne, kBitTwo, a_handle, a_enable, a_filter, filter, changed: GUESS(low) STANDIN
// GetMotionFilterea4b80, SetMotionFilterea4be0: CRASHLOGGER_PDB(59818@2026.10.24); after _libpadGetMotionFilter and _libpadSetMotionFilter, with the address as suffix
// CheckHandleea3c80: CRASHLOGGER_PDB(59818@2026.10.24); after _libpadCheckValidHandle, with the address as suffix
// Lockea4a00, Unlockea4a30, g_isStarted32768f6: GUESS(low) STANDIN; the suffix is the address
// PadResult, kPadOk, kPadNotStarted, kPadBadHandle, kPadFailed: GUESS(low); the values are those the functions return
#pragma once

#include <cstdint>

enum PadResult : std::int32_t
{
    kPadOk = 0,
    kPadBadHandle = static_cast<std::int32_t>(0x80920003),
    kPadNotStarted = static_cast<std::int32_t>(0x80920005),
    kPadFailed = static_cast<std::int32_t>(0x809200FF),
};

extern bool g_isStarted32768f6;  // data at 0x32768f6

std::int32_t Lockea4a00();                                                              // callee at 0xea4a00
void         Unlockea4a30();                                                            // callee at 0xea4a30
std::int32_t CheckHandleea3c80(std::int32_t a_handle);                                  // callee at 0xea3c80
std::int32_t GetMotionFilterea4b80(std::int32_t a_handle, std::uint32_t* a_filter);     // callee at 0xea4b80
std::int32_t SetMotionFilterea4be0(std::int32_t a_handle, std::uint32_t a_filter);      // callee at 0xea4be0

// The switches of a gamepad's motion filter.
class PadMotionFilter
{
public:
    static constexpr std::uint32_t kBitOne = 2;
    static constexpr std::uint32_t kBitTwo = 4;

    // Turns one switch on or off and leaves the others as they are.
    template <std::uint32_t kBit>
    static PadResult SetBit(std::int32_t a_handle, bool a_enable)
    {
        if (!g_isStarted32768f6) {
            return kPadNotStarted;
        }
        if (Lockea4a00() != 0) {
            return kPadFailed;
        }
        if (CheckHandleea3c80(a_handle) < 0) {
            Unlockea4a30();
            return kPadBadHandle;
        }

        std::uint32_t filter;
        if (GetMotionFilterea4b80(a_handle, &filter) < 0) {
            Unlockea4a30();
            return kPadFailed;
        }
        std::uint32_t changed = filter;
        if (a_enable) {
            changed |= kBit;
        } else {
            changed &= ~kBit;
        }
        filter = changed;
        if (SetMotionFilterea4be0(a_handle, filter) < 0) {
            Unlockea4a30();
            return kPadFailed;
        }
        Unlockea4a30();
        return kPadOk;
    }
};
