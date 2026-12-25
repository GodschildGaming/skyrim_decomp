// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Handle_1290ce0, IsReady_1290ce0, Lookup_1290ce0, GetId_1290ce0, Function1290ce0: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

struct Handle_1290ce0 {
    std::uint8_t unk00[0x8];
};

bool IsReady_1290ce0();
std::shared_ptr<Handle_1290ce0> Lookup_1290ce0(const char* name, std::uint32_t arg1, std::uint32_t arg2);
std::uint64_t GetId_1290ce0(Handle_1290ce0* handle);

std::uint64_t Function1290ce0(const char* name, std::uint32_t arg1, std::uint32_t arg2, std::uint64_t* outId);
