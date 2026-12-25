// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ViewportDesc_9947d0, width00, height04, zero08, width10, height14, zero18, zero20, scaleX28, scaleY2C, zero30, ViewportObj_9947d0, SetViewport, StateObj_9947d0, ctx303B8, flags303C0, param303C8, viewport303E8, g_width_9947d0, g_height_9947d0, g_tag_9947d0, NotifyMode_9947d0, Function9947d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ViewportDesc_9947d0 {
    std::uint32_t width00;
    std::uint32_t height04;
    std::uint64_t zero08;
    std::uint32_t width10;
    std::uint32_t height14;
    std::uint64_t zero18;
    std::uint64_t zero20;
    float scaleX28;
    float scaleY2C;
    std::uint32_t zero30;
};
static_assert(offsetof(ViewportDesc_9947d0, width10) == 0x10, "ViewportDesc_9947d0::width10 offset");
static_assert(offsetof(ViewportDesc_9947d0, scaleX28) == 0x28, "ViewportDesc_9947d0::scaleX28 offset");
static_assert(offsetof(ViewportDesc_9947d0, scaleY2C) == 0x2C, "ViewportDesc_9947d0::scaleY2C offset");
static_assert(offsetof(ViewportDesc_9947d0, zero30) == 0x30, "ViewportDesc_9947d0::zero30 offset");

struct ViewportObj_9947d0 {
    virtual void Vfunc00() = 0;
    virtual void Vfunc01() = 0;
    virtual void Vfunc02() = 0;
    virtual void Vfunc03() = 0;
    virtual void Vfunc04() = 0;
    virtual void Vfunc05() = 0;
    virtual void Vfunc06() = 0;
    virtual void Vfunc07() = 0;
    virtual void Vfunc08() = 0;
    virtual void Vfunc09() = 0;
    virtual void Vfunc0A() = 0;
    virtual void Vfunc0B() = 0;
    virtual void Vfunc0C() = 0;
    virtual void Vfunc0D() = 0;
    virtual void Vfunc0E() = 0;
    virtual void Vfunc0F() = 0;
    virtual void Vfunc10() = 0;
    virtual void Vfunc11() = 0;
    virtual void Vfunc12() = 0;
    virtual void Vfunc13() = 0;
    virtual void Vfunc14() = 0;
    virtual void Vfunc15() = 0;
    virtual void Vfunc16() = 0;
    virtual void Vfunc17() = 0;
    virtual void Vfunc18() = 0;
    virtual void SetViewport(const ViewportDesc_9947d0* desc) = 0;
};

struct StateObj_9947d0 {
    std::uint8_t unk00[0x303B8];
    void* ctx303B8;
    std::uint32_t flags303C0;
    std::uint32_t unk303C4;
    void* param303C8;
    std::uint8_t unk303D0[0x18];
    ViewportObj_9947d0* viewport303E8;
};
static_assert(offsetof(StateObj_9947d0, ctx303B8) == 0x303B8, "StateObj_9947d0::ctx303B8 offset");
static_assert(offsetof(StateObj_9947d0, flags303C0) == 0x303C0, "StateObj_9947d0::flags303C0 offset");
static_assert(offsetof(StateObj_9947d0, param303C8) == 0x303C8, "StateObj_9947d0::param303C8 offset");
static_assert(offsetof(StateObj_9947d0, viewport303E8) == 0x303E8, "StateObj_9947d0::viewport303E8 offset");

extern std::uint32_t g_width_9947d0;
extern std::uint32_t g_height_9947d0;
extern const char g_tag_9947d0[];

void NotifyMode_9947d0(void* ctx, void* param, std::uint32_t zero2, const char* tag, std::uint64_t zero4, std::uint64_t zero5, bool isEight);

void Function9947d0(StateObj_9947d0* state);
