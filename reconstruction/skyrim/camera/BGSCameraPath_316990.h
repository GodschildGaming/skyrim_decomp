// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: declarations follow the pinned image listing and the cited sibling body.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_f_f4.cpp:139
// BGSCameraPath, InitParents, CreateChildArray, FixNextPaths, pChildPaths, pParentPath, pPrevPath, NiFormArray, GetIndexForForm, InsertFormAt, BGSCameraPathManager, GetRootPathArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetFormFile, AddFormCompileIndex, LookupFormByID: GUESS(low); the names of the accepted unit skyrim/interface/BGSMenuDisplayObject_1d8ff0.h for these functions
// ScopedMemoryContext, savedContext, g_tlsMemoryContext, a_context: GUESS(low); the names of the accepted unit skyrim/magic/ScriptEffect.h
// kCameraPathContext, kNoIndex, g_cameraPathManager31df558, IsFormDeleted, parentPathID, prevPathID, formCount, unk00, unk20, a_form, a_index, a_id, a_file, a_formID, a_array: GUESS(low) STANDIN
// TESForm, TESFile: declared in skyrim_shared/forms/TESForm.h
// Adapted bodies: ~ScopedMemoryContext is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_6_f4.cpp:246
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm.h"

TESFile* GetFormFile(const TESForm* a_form, std::int32_t a_index);    // callee at 0x1e5ae0
void     AddFormCompileIndex(std::uint32_t& a_id, TESFile* a_file);  // callee at 0x1e6d00
TESForm* LookupFormByID(std::uint32_t a_formID);                      // callee at 0x1e5860

// Memory context the current thread allocates in.
extern __declspec(thread) std::uint32_t g_tlsMemoryContext;  // data at 0x369a278 holds the module index

// Sets the memory context of this thread and puts the old one back at the end of the scope.
struct ScopedMemoryContext
{
    explicit ScopedMemoryContext(std::uint32_t a_context)
    {
        savedContext = g_tlsMemoryContext;
        g_tlsMemoryContext = a_context;
    }

    ~ScopedMemoryContext() { g_tlsMemoryContext = savedContext; }

    std::uint32_t savedContext;
};

// Memory context of the camera path code.
constexpr std::uint32_t kCameraPathContext = 6;

// Partial view of a growing array of forms.
class NiFormArray
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    std::uint32_t GetIndexForForm(TESForm* a_form) const;               // callee at 0x24aea0
    void          InsertFormAt(std::uint32_t a_index, TESForm* a_form);  // callee at 0x24acc0

    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formCount;    // 14
};

class BGSCameraPath : public TESForm
{
public:
    bool InitParents();

    NiFormArray* CreateChildArray();                  // callee at 0x316ed0
    void         FixNextPaths(NiFormArray* a_array);  // callee at 0x316b90

    // True when the deleted bit of the form is set.
    bool IsFormDeleted() const { return (formFlags >> 5) & 1; }

    std::uint8_t unk20[0x20];  // 20
    NiFormArray* pChildPaths;  // 40

    // The neighbours are form ids until the path is initialised.
    union
    {
        BGSCameraPath* pParentPath;   // 48
        std::uint32_t  parentPathID;  // 48
    };
    union
    {
        BGSCameraPath* pPrevPath;   // 50
        std::uint32_t  prevPathID;  // 50
    };
};
static_assert(offsetof(BGSCameraPath, pParentPath) == 0x48, "pParentPath offset");
static_assert(sizeof(BGSCameraPath) == 0x58, "BGSCameraPath size");

class BGSCameraPathManager
{
public:
    NiFormArray* GetRootPathArray();  // callee at 0x3182f0
};

extern BGSCameraPathManager* g_cameraPathManager31df558;  // data at 0x31df558
