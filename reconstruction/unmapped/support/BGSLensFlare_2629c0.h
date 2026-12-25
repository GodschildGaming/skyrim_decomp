// Source exposure: mixed (CrashLogger PDB names and layout; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the merged 0x325f50 (reconstruction/skyrim_shared/audio/BGSMusicSingleTrack_325f50.h), whose array it follows; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSLensFlare: EXE_RTTI
// BSLensFlareRenderData, fadeDistRadiusScale, colorInfluence, sprites: CRASHLOGGER_PDB(59818@2026.10.24)
// SpriteFunctor, SpriteHeap, SpriteArrayBase, SpriteArray, InitialReserve, array, data, capacity, size, a_owner, a_functor, a_count, a_itemSize, a_minCapacity, a_currentSize, a_growBy, a_shrinkThreshold, unk08, formType, unk1B, unk0C, unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    TESForm();           // callee at 0x1e3020, declared only
    virtual ~TESForm();  // 00, callee at 0x1e3350, declared only

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// How the shared array code reaches the storage of one array.
struct SpriteFunctor
{
    explicit SpriteFunctor(void* a_owner) : array(a_owner) {}

    virtual bool Grow(std::uint32_t a_minCapacity, std::uint32_t a_itemSize);                                                                                              // 00
    virtual bool Resize(std::uint32_t a_minCapacity, std::uint32_t a_currentSize, std::uint32_t a_growBy, std::uint32_t a_shrinkThreshold, std::uint32_t a_itemSize);  // 01
    virtual void Release();                                                                                                                                                // 02
    virtual ~SpriteFunctor() {}                                                                                                                                            // 03

    void* array;  // 08
};
static_assert(sizeof(SpriteFunctor) == 0x10, "SpriteFunctor size");

class SpriteHeap
{
public:
    SpriteHeap();   // callee at 0xce0cb0, declared only
    ~SpriteHeap();  // callee at 0xce0f30, declared only

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(SpriteHeap) == 0x10, "SpriteHeap size");

class SpriteArrayBase
{
public:
    SpriteArrayBase();   // callee at 0xce0970, declared only
    ~SpriteArrayBase();  // callee at 0xce0ca0, declared only

    bool InitialReserve(const SpriteFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0, declared only

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(SpriteArrayBase) == 0x08, "SpriteArrayBase size");

// The sprites of a lens flare, each held by a pointer.
class SpriteArray : public SpriteHeap, public SpriteArrayBase
{
public:
    explicit SpriteArray(std::uint32_t a_count) { InitialReserve(SpriteFunctor(this), a_count, sizeof(void*)); }
};
static_assert(sizeof(SpriteArray) == 0x18, "SpriteArray size");

struct BSLensFlareRenderData
{
    BSLensFlareRenderData() : sprites(20) {}

    float       fadeDistRadiusScale;  // 00
    float       colorInfluence;       // 04
    SpriteArray sprites;              // 08
};
static_assert(offsetof(BSLensFlareRenderData, sprites) == 0x08, "BSLensFlareRenderData::sprites offset");
static_assert(sizeof(BSLensFlareRenderData) == 0x20, "BSLensFlareRenderData size");

class BGSLensFlare : public TESForm, public BSLensFlareRenderData
{
public:
    BGSLensFlare();                    // compared: 0x2629c0
    virtual ~BGSLensFlare() override;  // 00
};
static_assert(sizeof(BGSLensFlare) == 0x40, "BGSLensFlare size");
