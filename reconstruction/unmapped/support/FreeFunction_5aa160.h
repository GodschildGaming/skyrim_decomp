// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Target_5aa160, id18, sub38, IsActive_5aa160, RunSub_5aa160, Function5aa160: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Target_5aa160 {
    std::uint8_t unk00[0x18];
    std::uint32_t id18;
    std::uint8_t unk1C[0x1C];
    std::uint8_t sub38;
};
static_assert(offsetof(Target_5aa160, id18) == 0x18, "Target_5aa160::id18 offset");
static_assert(offsetof(Target_5aa160, sub38) == 0x38, "Target_5aa160::sub38 offset");

bool IsActive_5aa160(std::uint32_t id);
void RunSub_5aa160(void* sub);

bool Function5aa160(std::shared_ptr<Target_5aa160> target);
