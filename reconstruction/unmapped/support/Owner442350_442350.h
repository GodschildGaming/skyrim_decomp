// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in part from the merged unit skyrim/ai/combat/Owner8ae8c0; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::LookupByID, BSHandleRefObject, BSHandleRefObject::refCount, ObjectRefHandle, BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; TESForm and the reference classes only have what the body uses
// BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Owner442350: GUESS(low) STANDIN
// LoadGame, CreateHandle17e4b0, LoadFormID_637ab0, g_emptyHandle219e55c, kCountMask, native, handle, position, unk08, unk0C, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();  // 00

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    static constexpr std::uint32_t kCountMask = 0x3FF;

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct ObjectRefHandle
{
    std::uint32_t native;  // 00
};

extern std::uint32_t g_emptyHandle219e55c;  // external: 0x219e55c

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
    void LoadFormID_637ab0(std::uint32_t* a_formID);                                    // callee at 0x637ab0
};

class Actor : public TESForm, public BSHandleRefObject
{
};
static_assert(offsetof(Actor, refCount) == 0x28, "Actor::refCount offset");

void CreateHandle17e4b0(ObjectRefHandle& a_out, Actor* a_actor);  // callee at 0x17e4b0

// Owner442290 has the same members and saves what this one loads.
class Owner442350
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x442350

    ObjectRefHandle handle;       // 00
    float           position[3];  // 04
    float           unk10;        // 10
};
static_assert(offsetof(Owner442350, position) == 0x4, "Owner442350::position offset");
static_assert(offsetof(Owner442350, unk10) == 0x10, "Owner442350::unk10 offset");
