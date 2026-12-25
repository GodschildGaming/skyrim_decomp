// Source exposure: mixed (community headers; CrashLogger PDB names; fo4-pdb symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::LookupByID, BSHandleRefObject, BSHandleRefObject::refCount, ObjectRefHandle, BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; TESForm and the reference classes only have what the body uses
// BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAIWorldLocationRefRadius_448850: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; there without the suffix
// hRef, fRadius, fHeight, fAngleTolerance, bPreferSoftPathing: SYMBOLS(fo4-pdb); through the merged header BGSAIWorldLocationRefRadius_447c90.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// LoadGame, GetReferenceHandle, LoadReferenceHandle, CreateRefHandle17e640, LoadFormID_637ab0, g_emptyHandle219e55c, kCountMask, native, unk08, unk0C, unk19: GUESS(low)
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

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_reference);  // callee at 0x17e640

// A reference that nothing holds any more has the empty handle.
inline ObjectRefHandle GetReferenceHandle(TESObjectREFR* a_reference)
{
    ObjectRefHandle handle;
    if (a_reference && (a_reference->refCount & BSHandleRefObject::kCountMask) == 0) {
        handle.native = g_emptyHandle219e55c;
    } else {
        CreateRefHandle17e640(handle, a_reference);
    }
    return handle;
}

// Reads a form ID and returns the handle of the reference it names.
inline ObjectRefHandle LoadReferenceHandle(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    a_buffer->LoadFormID_637ab0(&formID);
    return GetReferenceHandle(dynamic_cast<TESObjectREFR*>(TESForm::LookupByID(formID)));
}

// BGSAIWorldLocationRefRadius; the merged header BGSAIWorldLocationRefRadius_447c90.h declares it without LoadGame.
class BGSAIWorldLocationRefRadius_448850
{
public:
    virtual ~BGSAIWorldLocationRefRadius_448850();  // 00

    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x448850; a virtual function in the image

    ObjectRefHandle hRef;                // 08
    float           fRadius;             // 0C
    float           fHeight;             // 10
    float           fAngleTolerance;     // 14
    bool            bPreferSoftPathing;  // 18
    std::uint8_t    unk19[7];            // 19
};
static_assert(offsetof(BGSAIWorldLocationRefRadius_448850, hRef) == 0x8, "BGSAIWorldLocationRefRadius_448850::hRef offset");
static_assert(offsetof(BGSAIWorldLocationRefRadius_448850, bPreferSoftPathing) == 0x18, "BGSAIWorldLocationRefRadius_448850::bPreferSoftPathing offset");
