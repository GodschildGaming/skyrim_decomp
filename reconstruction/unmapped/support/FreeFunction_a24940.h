// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Biped_a24940, BipedPtr_a24940, Player_a24940, PlayerVTable_a24940, refCount00, ptr00, GetBiped3F0, vtbl00, processF8, unkBEB_0, flagBEB_1, g_player_a24940, UpdateProcess_a24940, UpdateBiped_a24940, Functiona24940: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Biped_a24940
{
    // volatile: required by _InterlockedIncrement and _InterlockedExchangeAdd parameter types.
    volatile long refCount00;
    std::uint8_t unk04[0x2774];

    ~Biped_a24940();
};

static_assert(sizeof(Biped_a24940) == 0x2778, "layout");

struct BipedPtr_a24940
{
    Biped_a24940* ptr00;

    // Copies the pointer and increments the biped reference count when non-null.
    inline BipedPtr_a24940(const BipedPtr_a24940& a_other)
        : ptr00(a_other.ptr00)
    {
        if (ptr00 != nullptr) {
            // Atomically increment biped reference count on copy
            _InterlockedIncrement(&ptr00->refCount00);
        }
    }

    // Decrements the biped reference count and deletes the object when the last reference drops.
    inline ~BipedPtr_a24940()
    {
        if (ptr00 != nullptr) {
            // Atomically decrement biped reference count and delete on last reference
            if (_InterlockedExchangeAdd(&ptr00->refCount00, -1) == 1) {
                delete ptr00;
            }
        }
    }
};

struct Player_a24940;

struct PlayerVTable_a24940
{
    std::uint8_t unk00[0x3F0];
    BipedPtr_a24940* (*GetBiped3F0)(Player_a24940* a_self, bool a_flag);
};

static_assert(offsetof(PlayerVTable_a24940, GetBiped3F0) == 0x3F0, "layout");

struct Player_a24940
{
    const PlayerVTable_a24940* vtbl00;
    std::uint8_t unk08[0xF0];
    void* processF8;
    std::uint8_t unk100[0xAEB];
    std::uint8_t unkBEB_0 : 1;
    std::uint8_t flagBEB_1 : 1;
};

static_assert(offsetof(Player_a24940, processF8) == 0xF8, "layout");
static_assert(sizeof(Player_a24940) == 0xBF0, "layout");

extern Player_a24940* g_player_a24940;

void UpdateProcess_a24940(void* a_process, std::uint32_t a_flag);
void UpdateBiped_a24940(Biped_a24940* a_biped);

void Functiona24940(void* a_p1, void* a_p2, void* a_p3, bool a_flag);
