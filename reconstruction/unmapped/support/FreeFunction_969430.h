// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Menu969430, Manager969430, Input969430, Value969430, Params969430: GUESS(low) STANDIN
// Function9718d0, a_name, Function1170450, Functioncefd60, a_value, unk08, unk10, unk00, unk18, unk20, unk28, unk30, g_manager369b060, g_input31a5690, Function969430, a_params, IsManaged, GetText, menu, text, managed: GUESS(low)
#pragma once

#include <cstdint>

class Menu969430
{
public:
    void Function9718d0(const char* a_name);
};

class Manager969430
{
public:
    bool Function1170450(const char* a_name);
};

class Input969430
{
public:
    void Functioncefd60(int a_value);
};

struct Value969430
{
    bool IsManaged() const { return (unk08 >> 6) & 1; }
    // a managed string is reached through one more pointer
    const char* GetText() const { return IsManaged() ? *unk10.managed : unk10.text; }

    void* unk00;          // 00
    std::uint32_t unk08;  // 08
    union
    {
        const char* text;
        const char* const* managed;
    } unk10;  // 10
};

struct Params969430
{
    std::uint8_t unk00[0x18];  // 00
    Menu969430* unk18;         // 18
    std::uint64_t unk20;       // 20
    const Value969430* unk28;  // 28
    std::uint32_t unk30;       // 30
};

extern Manager969430* g_manager369b060;
extern Input969430* g_input31a5690;

void Function969430(const Params969430& a_params);
