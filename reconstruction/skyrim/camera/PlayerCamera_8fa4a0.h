// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the included merged headers, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCamera_8fa4a0: EXE_RTTI STANDIN; PlayerCamera, under a name of its own because the merged class of 0x8fa570 holds a helper without the constructor and heap this function uses
// CameraHelper8fa4a0, CameraHelper8fa4a0::unk00, PlayerCamera_8fa4a0::unk00, PlayerCamera_8fa4a0::helper120, PlayerCamera_8fa4a0::Function8fa4a0, g_float20ba420, a_size, a_value, a_kind: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

extern float g_float20ba420;  // data at 0x20ba420

// The small helper object the camera owns; its fields are not declared.
class CameraHelper8fa4a0
{
public:
    CameraHelper8fa4a0(float a_value, std::uint32_t a_kind);  // callee at 0x5573c0
    ~CameraHelper8fa4a0();                                    // callee at 0x557400

    // The helper comes from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(CameraHelper8fa4a0) == 0x10, "the size the camera requests and frees");

class PlayerCamera_8fa4a0
{
public:
    void Function8fa4a0(std::uint32_t a_kind);

    std::uint8_t        unk00[0x120];  // 000
    CameraHelper8fa4a0* helper120;     // 120
};
static_assert(offsetof(PlayerCamera_8fa4a0, helper120) == 0x120, "helper120 offset");
