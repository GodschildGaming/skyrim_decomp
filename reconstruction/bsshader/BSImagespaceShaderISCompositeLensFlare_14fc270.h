// Source exposure: mixed (the RTTI and the pinned image listing; CrashLogger PDB names; community declarations, and sibling names through bscore/BSTArray_3aa130.h: fo4-private@1b765c70).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSImagespaceShaderISCompositeLensFlare_14fc270: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI; the class BSImagespaceShaderISCompositeLensFlare, with the address of its constructor added
// BSImagespaceShader_1564680: EXE_RTTI; the class BSImagespaceShader, with the address of its constructor added; its bases are the merged layouts of BSShader and ImageSpaceEffect
// BSImagespaceShader_1564680::className, sourceName, vertexConstants, pixelConstants, samplers, unk130, unk134, unk180, unk198, unk1A0, unk1A1, Slot01 to Slot0E, NameArray, Larger, Reserve, a_left, a_right, a_names, a_count, a_programName: GUESS(low)
// Function_ce0c10, Function_150b8f0, a_array, a_allocator, a_allocSize, a_minimum, a_itemSize, a_newSize: GUESS(low)
// g_programName_1b39928, g_className_1b39940, g_sourceName_1b397b0, g_constantName_1b397d8, g_firstSampler_1b397f0, g_secondSampler_1b39800: GUESS(low); strings of the image, described where they are declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTArray_3aa130.h"
#include "ImageEffectLayout.h"
#include "ShaderBaseLayout.h"

// Grows the storage behind an array's element count. The merged BSTArrayBase does not declare it, so it is a
// free function here that takes the array first.
bool Function_ce0c10(BSTArrayBase& a_array, const BSTArrayBase::IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_minimum, std::uint32_t a_itemSize);  // callee at 0xce0c10

// Resizes the pointer array of an image space effect.
void Function_150b8f0(ResearchLayouts::EffectArrayLayout<void*>& a_array, std::uint32_t a_newSize);  // callee at 0x150b8f0

// The common part of the image space shaders. The merged declarations of BSImagespaceShader keep the two names
// at 120, the name arrays or the effect's texture list in unnamed storage and have no constructor from a name.
class BSImagespaceShader_1564680 : public ResearchLayouts::ShaderBaseLayout, public ResearchLayouts::ImageEffectLayout
{
public:
    using NameArray = BSTArray<const char*, BSTArrayHeapAllocator>;

    explicit BSImagespaceShader_1564680(const char* a_programName);  // callee at 0x1564680
    ~BSImagespaceShader_1564680() override;                          // 00, callee at 0x15647f0
    virtual void Slot01();                                           // 01
    virtual void Slot02();                                           // 02
    virtual void Slot03();                                           // 03
    virtual void Slot04();                                           // 04
    virtual void Slot05();                                           // 05
    virtual void Slot06();                                           // 06
    virtual void Slot07();                                           // 07
    virtual void Slot08();                                           // 08
    virtual void Slot09();                                           // 09
    virtual void Slot0A();                                           // 0A
    virtual void Slot0B();                                           // 0B
    virtual void Slot0C();                                           // 0C
    virtual void Slot0D();                                           // 0D
    virtual void Slot0E();                                           // 0E, callee at 0x1565200

    // The larger of two element counts.
    static std::uint32_t Larger(std::uint32_t a_left, std::uint32_t a_right) { return a_left > a_right ? a_left : a_right; }

    // Makes room for a_count names in all.
    static void Reserve(NameArray& a_names, std::uint32_t a_count)
    {
        Function_ce0c10(a_names, BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_names), a_names.QAllocSize(), a_count, sizeof(const char*));
    }

    const char*   className;           // 120
    const char*   sourceName;          // 128
    std::uint32_t unk130;              // 130
    std::uint8_t  unk134;              // 134
    NameArray     vertexConstants;     // 138
    NameArray     pixelConstants;      // 150
    NameArray     samplers;            // 168
    NameArray     unk180;              // 180
    void*         unk198;              // 198
    bool          unk1A0;              // 1A0
    bool          unk1A1;              // 1A1
};
static_assert(offsetof(BSImagespaceShader_1564680, className) == 0x120, "className offset");
static_assert(offsetof(BSImagespaceShader_1564680, vertexConstants) == 0x138, "vertexConstants offset");
static_assert(offsetof(BSImagespaceShader_1564680, pixelConstants) == 0x150, "pixelConstants offset");
static_assert(offsetof(BSImagespaceShader_1564680, samplers) == 0x168, "samplers offset");
static_assert(offsetof(BSImagespaceShader_1564680, unk1A0) == 0x1A0, "unk1A0 offset");
static_assert(sizeof(BSImagespaceShader_1564680) == 0x1A8, "BSImagespaceShader size");

extern const char g_programName_1b39928[];  // the name given to the base class
extern const char g_className_1b39940[];  // the name of the C++ class
extern const char g_sourceName_1b397b0[];  // the name of the shader source it shares with the volumetric lighting composites
extern const char g_constantName_1b397d8[];  // the name of the pixel constant
extern const char g_firstSampler_1b397f0[];  // the name of the first sampler
extern const char g_secondSampler_1b39800[];  // the name of the second sampler

// The merged BSImagespaceShaderISCompositeLensFlare.h declares this class with one method only: it has no base class, no members
// and no constructor, so the constructor cannot be written with it.
class BSImagespaceShaderISCompositeLensFlare_14fc270 : public BSImagespaceShader_1564680
{
public:
    BSImagespaceShaderISCompositeLensFlare_14fc270();  // compared: 0x14fc270
};
static_assert(sizeof(BSImagespaceShaderISCompositeLensFlare_14fc270) == 0x1A8, "BSImagespaceShaderISCompositeLensFlare_14fc270 size");
