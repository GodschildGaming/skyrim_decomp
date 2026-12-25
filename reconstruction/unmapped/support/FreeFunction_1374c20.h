// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Value_1374c20, Target_1374c20, val80, flag4C8, AssignValue_1374c20, Factory_1374c20, GetTarget, Host_1374c20, factory21FC0, Function1374c20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

struct Value_1374c20 {
    std::uint8_t unk00[0x8];
};

struct Target_1374c20 {
    std::uint8_t unk00[0x80];
    std::shared_ptr<Value_1374c20> val80;
    std::uint8_t unk90[0x438];
    std::uint8_t flag4C8;
};
static_assert(offsetof(Target_1374c20, val80) == 0x80, "Target_1374c20::val80 offset");
static_assert(offsetof(Target_1374c20, flag4C8) == 0x4C8, "Target_1374c20::flag4C8 offset");

struct Factory_1374c20 {
    virtual void Vfunc00() = 0;
    virtual void Vfunc01() = 0;
    virtual void Vfunc02() = 0;
    virtual std::unique_ptr<Target_1374c20> GetTarget() = 0;
};

struct Host_1374c20 {
    std::uint8_t unk00[0x21FC0];
    Factory_1374c20* factory21FC0;

    std::unique_ptr<Target_1374c20> Function1374c20(std::shared_ptr<Value_1374c20>* srcVal);
};
static_assert(offsetof(Host_1374c20, factory21FC0) == 0x21FC0, "Host_1374c20::factory21FC0 offset");

// Move-assigns *srcVal into target->val80 and sets target->flag4C8.
static inline void AssignValue_1374c20(Target_1374c20* target, std::shared_ptr<Value_1374c20>* srcVal);

// Move-assigns *srcVal into target->val80 and sets target->flag4C8.
static inline void AssignValue_1374c20(Target_1374c20* target, std::shared_ptr<Value_1374c20>* srcVal) {
    target->val80 = std::move(*srcVal);
    target->flag4C8 = 1u;
}
