// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1626380, Rect_1626380, TextRef_1626380, TextNode_1626380, LayoutNode_1626380, Element_1626380, LookupLabel_1626380, gDefaultRect_1626380, gLabelKey_1626380: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Rect_1626380
{
    float v0;
    float v1;
    float v2;
    float v3;
};
static_assert(sizeof(Rect_1626380) == 0x10, "Rect_1626380 size");

extern alignas(16) const Rect_1626380 gDefaultRect_1626380;
extern const char gLabelKey_1626380[];

const char* LookupLabel_1626380(const char* key);

struct TextRef_1626380
{
    void Release();
};

struct TextNode_1626380
{
    std::uint8_t unk00[0xB9];
    bool flagB9;
    bool flagBA;
    std::uint8_t unkBB[0x1D];
    TextRef_1626380* refD8;
};
static_assert(offsetof(TextNode_1626380, flagB9) == 0xB9, "TextNode_1626380::flagB9 offset");
static_assert(offsetof(TextNode_1626380, flagBA) == 0xBA, "TextNode_1626380::flagBA offset");
static_assert(offsetof(TextNode_1626380, refD8) == 0xD8, "TextNode_1626380::refD8 offset");

struct LayoutNode_1626380
{
    std::uint8_t unk00[0x6C];
    float margin6C;
    std::uint32_t unk70;
    float margin74;
    std::uint32_t unk78;
    float margin7C;
    std::uint32_t unk80;
    float margin84;
};
static_assert(offsetof(LayoutNode_1626380, margin6C) == 0x6C, "LayoutNode_1626380::margin6C offset");
static_assert(offsetof(LayoutNode_1626380, margin74) == 0x74, "LayoutNode_1626380::margin74 offset");
static_assert(offsetof(LayoutNode_1626380, margin7C) == 0x7C, "LayoutNode_1626380::margin7C offset");
static_assert(offsetof(LayoutNode_1626380, margin84) == 0x84, "LayoutNode_1626380::margin84 offset");

class Element_1626380
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void ConfigureText(TextNode_1626380* textNode, const char* label, std::uint32_t flags, const Rect_1626380& rect, std::uint32_t extra);

    std::uint8_t unk08[0x88];
    TextNode_1626380* textNode90;
    std::uint8_t unk98[0x48];
    LayoutNode_1626380* layoutE0;
};
static_assert(offsetof(Element_1626380, textNode90) == 0x90, "Element_1626380::textNode90 offset");
static_assert(offsetof(Element_1626380, layoutE0) == 0xE0, "Element_1626380::layoutE0 offset");

void Function1626380(Element_1626380* elem);  // compared: 0x1626380
