// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESFile_2633f0, SubBuf_2633f0, Obj_2633f0, GetCurrentSubRecordType_2633f0, SeekNextSubrecord_2633f0, LoadField48_2633f0, AllocSubBuf_2633f0, FreeSubBuf_2633f0, ReadSubrecord_2633f0, ProcessSubBuf_2633f0, Function2633f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubBuf_2633f0;

struct TESFile_2633f0 {
    std::uint8_t unk00[0x298];
    std::uint16_t flags298;
    std::uint8_t unk29A[0x6];
    std::uint32_t subSize2A0;
};
static_assert(offsetof(TESFile_2633f0, flags298) == 0x298, "TESFile_2633f0::flags298 offset");
static_assert(offsetof(TESFile_2633f0, subSize2A0) == 0x2A0, "TESFile_2633f0::subSize2A0 offset");

void AllocSubBuf_2633f0(SubBuf_2633f0* buf);
void FreeSubBuf_2633f0(SubBuf_2633f0* buf);

struct SubBuf_2633f0 {
    void* data00;
    std::uint32_t size08;
    std::uint32_t unk0C;
    void* cursor10;
    std::uint16_t flags18;

    explicit SubBuf_2633f0(std::uint32_t size)
        : size08(size)
    {
        AllocSubBuf_2633f0(this);
        cursor10 = data00;
    }

    ~SubBuf_2633f0()
    {
        FreeSubBuf_2633f0(this);
    }
};
static_assert(offsetof(SubBuf_2633f0, size08) == 0x8, "SubBuf_2633f0::size08 offset");
static_assert(offsetof(SubBuf_2633f0, cursor10) == 0x10, "SubBuf_2633f0::cursor10 offset");
static_assert(offsetof(SubBuf_2633f0, flags18) == 0x18, "SubBuf_2633f0::flags18 offset");

struct Obj_2633f0 {
    std::uint8_t unk00[0x10];
    std::uint8_t field10[0x38];
    std::uint8_t field48[0x8];
};
static_assert(offsetof(Obj_2633f0, field10) == 0x10, "Obj_2633f0::field10 offset");
static_assert(offsetof(Obj_2633f0, field48) == 0x48, "Obj_2633f0::field48 offset");

std::uint32_t GetCurrentSubRecordType_2633f0(TESFile_2633f0* file);
void SeekNextSubrecord_2633f0(TESFile_2633f0* file);
void LoadField48_2633f0(void* field48, TESFile_2633f0* file);
bool ReadSubrecord_2633f0(TESFile_2633f0* file, void* dst, std::uint32_t size);
void ProcessSubBuf_2633f0(void* field10, SubBuf_2633f0* buf);

bool Function2633f0(Obj_2633f0* obj, TESFile_2633f0* file);
