// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the F3 sibling is cited only as a resemblance note and was not opened)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialFacegen, BSLightingShaderMaterialBase, BSTextureSet, NiSourceTexture, NiRefObject, NiPointer, diffuseTexture, textureSet, tintTexture, detailTexture, subsurfaceTexture, OnLoadTextureSet: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// BSLightingShaderMaterialFacegen::OnLoadTextureSet: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShaderMaterialFacegen, BSLightingShaderMaterialBase, BSTextureSet: EXE_RTTI
// modelSpaceNormals (a third argument the material declaration of the community headers lacks, passed on to the base), SlotNN placeholders, LoadTexture, TextureLockGuard, textureLock, g_defaultTexture3336448, refCountWord, loadContext, sourceSet: GUESS(low)
// unk08, unk0C, unk50, unk80, unk9C, a_object, a_slot, a_out, a_word, count, held, old, milliseconds: GUESS(low); unknown members, parameters and locals
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the engine counts references atomically
        _InterlockedIncrement(&refCountWord);
    }
    void DecRefCount()
    {
        // the engine releases references atomically; the last one deletes the object
        const long count = _InterlockedDecrement(&refCountWord);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is changed atomically with interlocked operations
    volatile long refCountWord;  // 08
    std::uint32_t unk0C;         // 0C
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        T* const held = _ptr;
        if (held) {
            held->DecRefCount();
        }
    }
    NiPointer& operator=(T* a_object)
    {
        T* old = _ptr;
        if (old != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            _ptr = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;  // 00
};

class NiSourceTexture : public NiRefObject
{
};

// The texture set object: only slot 0x26 is called here; the placeholders keep its index.
class BSTextureSet : public NiRefObject
{
public:
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    // Fills the output pointer with the texture the set holds for a slot index.
    virtual void LoadTexture(std::uint32_t a_slot, NiPointer<NiSourceTexture>& a_out);  // 26
};

// The shared texture every material starts with until its own diffuse texture is loaded.
extern NiSourceTexture* g_defaultTexture3336448;

// Holds a lock word for its lifetime; waiters yield their time slice.
class TextureLockGuard
{
public:
    explicit TextureLockGuard(long* a_word) : held(a_word)
    {
        // atomic test and set of the lock word
        while (_InterlockedCompareExchange(held, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // order taking the lock before the protected reads
    }

    ~TextureLockGuard()
    {
        // guess: the original guard could also be made without a lock word; here there always is one
        if (held) {
            *held = 0;
            _mm_mfence();  // publish the release after clearing the lock word
        }
    }

    TextureLockGuard(const TextureLockGuard&) = delete;
    TextureLockGuard& operator=(const TextureLockGuard&) = delete;

private:
    long* held;
};

class BSLightingShaderMaterialBase
{
public:
    virtual ~BSLightingShaderMaterialBase();  // 00
    virtual void Slot01();                    // 01
    virtual void Slot02();                    // 02
    virtual void Slot03();                    // 03
    virtual void Slot04();                    // 04
    virtual void Slot05();                    // 05
    virtual void Slot06();                    // 06
    virtual void Slot07();                    // 07
    virtual void OnLoadTextureSet(std::uint64_t loadContext, BSTextureSet* sourceSet, bool modelSpaceNormals);  // 08

    std::uint8_t unk08[0x40];  // 08
    // 48
    NiPointer<NiSourceTexture> diffuseTexture;
    std::uint8_t unk50[0x28];  // 50
    // 78
    NiPointer<BSTextureSet> textureSet;
    std::uint8_t unk80[0x18];  // 80
    // 98
    long textureLock;
    std::uint32_t unk9C;  // 9C
};
static_assert(offsetof(BSLightingShaderMaterialBase, diffuseTexture) == 0x48, "diffuse texture offset");
static_assert(offsetof(BSLightingShaderMaterialBase, textureSet) == 0x78, "texture set offset");
static_assert(offsetof(BSLightingShaderMaterialBase, textureLock) == 0x98, "lock word offset");
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "base material size");

class BSLightingShaderMaterialFacegen : public BSLightingShaderMaterialBase
{
public:
    void OnLoadTextureSet(std::uint64_t loadContext, BSTextureSet* sourceSet, bool modelSpaceNormals) override;  // 08

    NiPointer<NiSourceTexture> tintTexture;        // A0
    NiPointer<NiSourceTexture> detailTexture;      // A8
    NiPointer<NiSourceTexture> subsurfaceTexture;  // B0
};
static_assert(sizeof(BSLightingShaderMaterialFacegen) == 0xB8, "face material size");
