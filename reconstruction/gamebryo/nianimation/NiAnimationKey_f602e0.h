// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and sibling symbol-file names through MemoryManager.h; Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited siblings; offsets, sizes and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c2c070.cpp:1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c50960.cpp:1
// NiAnimationKey, KeyContent, FLOATKEY, POSKEY, ROTKEY, COLORKEY, TEXTKEY, BOOLKEY, NUMKEYCONTENTS, KeyType, NOINTERP, LINKEY, BEZKEY, TCBKEY, EULERKEY, STEPKEY, NUMKEYTYPES: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ArrayFunction, CopyFunction, GetKeyAt, GetTime, SetTime, GetKeySize, GetArrayFunction, GetCopyFunction, CopySequence, OkayToInsert: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiFloatKey, NiRotKey, NiEulerRotKey, NiEulerRotKey::NiEulerRotKey, NiEulerRotKey::~NiEulerRotKey, NiQuaternion, Initialize, CleanUp, GetKeys, GetNumKeys, GetType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiColorKey, NiColorA, NiColorA::NiColorA, GenInterpDefault: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_keySizeTable: GUESS(low); as in gamebryo/nimain/NiTransformData_f70c60.h
// g_keyArrayFunctions331e5e0, g_keyCopyFunctions331e4c0: GUESS(low) STANDIN
// time, quat, color, numKeys, types, sizes, keys, lastIdx: GUESS(low) STANDIN
// r, g, b, a: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// w, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// operator new[]: GUESS(low) STANDIN
// MemoryManager: declared in bscore/MemoryManager.h
// Shared by the units of this folder that copy key arrays and that insert keys into them.
// Adapted bodies: SetTime is treated as adapted; the sources below have a body of the same shape.
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiAnimationKey.cpp:22 (MIT): SetTime
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// The game's global array operator: key arrays live on the engine heap.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

class NiAnimationKey;

// The key tables: one row for each content, one column for each way to interpolate.
extern const std::uint8_t g_keySizeTable[];                                                      // data at 0x331eb80
extern NiAnimationKey* (*const g_keyArrayFunctions331e5e0[])(std::uint32_t a_count);             // data at 0x331e5e0
extern void (*const g_keyCopyFunctions331e4c0[])(NiAnimationKey* a_to, const NiAnimationKey* a_from);  // data at 0x331e4c0

// The base of all animation keys: the time of the key.
class NiAnimationKey
{
public:
    // What a key array animates.
    enum KeyContent : std::int32_t
    {
        FLOATKEY = 0,
        POSKEY = 1,
        ROTKEY = 2,
        COLORKEY = 3,
        TEXTKEY = 4,
        BOOLKEY = 5,
        NUMKEYCONTENTS = 6
    };

    // How the values between two keys are found.
    enum KeyType : std::int32_t
    {
        NOINTERP = 0,
        LINKEY = 1,
        BEZKEY = 2,
        TCBKEY = 3,
        EULERKEY = 4,
        STEPKEY = 5,
        NUMKEYTYPES = 6
    };

    using ArrayFunction = NiAnimationKey* (*)(std::uint32_t a_count);
    using CopyFunction = void (*)(NiAnimationKey* a_to, const NiAnimationKey* a_from);

    float GetTime() const { return time; }
    void SetTime(float a_time) { time = a_time; }

    // The key at an index of an array whose element size is only known at run time.
    static const NiAnimationKey* GetKeyAt(const NiAnimationKey* a_keys, std::uint32_t a_index, std::uint8_t a_keySize)
    {
        const std::uint8_t* bytes = static_cast<const std::uint8_t*>(static_cast<const void*>(a_keys));
        return static_cast<const NiAnimationKey*>(static_cast<const void*>(bytes + a_index * a_keySize));
    }
    static NiAnimationKey* GetKeyAt(NiAnimationKey* a_keys, std::uint32_t a_index, std::uint8_t a_keySize)
    {
        std::uint8_t* bytes = static_cast<std::uint8_t*>(static_cast<void*>(a_keys));
        return static_cast<NiAnimationKey*>(static_cast<void*>(bytes + a_index * a_keySize));
    }

    static std::uint8_t GetKeySize(KeyContent a_content, KeyType a_type)
    {
        return g_keySizeTable[a_content * NUMKEYTYPES + a_type];
    }
    static ArrayFunction GetArrayFunction(KeyContent a_content, KeyType a_type)
    {
        return g_keyArrayFunctions331e5e0[a_content * NUMKEYTYPES + a_type];
    }
    static CopyFunction GetCopyFunction(KeyContent a_content, KeyType a_type)
    {
        return g_keyCopyFunctions331e4c0[a_content * NUMKEYTYPES + a_type];
    }

    static void CopySequence(KeyContent a_content, KeyType a_type, const NiAnimationKey* a_keys, std::uint32_t a_numKeys,
        float a_startTime, float a_endTime, NiAnimationKey*& a_newKeys, std::uint32_t& a_numNewKeys);

    // Finds the place of a new key in a sorted array; false when there is a key at that time already.
    static bool OkayToInsert(float a_time, const NiAnimationKey* a_keys, std::uint32_t a_numKeys,
        std::uint32_t& a_insertAt, std::uint8_t a_keySize);  // callee at 0xf60810

    float time;  // 00
};
static_assert(sizeof(NiAnimationKey) == 0x4, "NiAnimationKey size");

class NiFloatKey : public NiAnimationKey
{
public:
    static std::uint8_t GetKeySize(KeyType a_type) { return NiAnimationKey::GetKeySize(FLOATKEY, a_type); }
};

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

class NiRotKey : public NiAnimationKey
{
public:
    NiQuaternion quat;  // 04
};

// A rotation given by three separate float key sequences, one for the angle about each axis.
class NiEulerRotKey : public NiRotKey
{
public:
    NiEulerRotKey();   // callee at 0xf60860
    ~NiEulerRotKey();  // callee at 0xf608c0

    // Frees the old sequences.
    void CleanUp();  // callee at 0xf6e4c0

    // Takes over three sequences; the size of their keys follows from their types.
    void Initialize(NiFloatKey* a_keysX, std::uint32_t a_numKeysX, KeyType a_typeX, NiFloatKey* a_keysY,
        std::uint32_t a_numKeysY, KeyType a_typeY, NiFloatKey* a_keysZ, std::uint32_t a_numKeysZ, KeyType a_typeZ)
    {
        CleanUp();

        numKeys[0] = a_numKeysX;
        keys[0] = a_keysX;
        types[0] = a_typeX;

        numKeys[1] = a_numKeysY;
        keys[1] = a_keysY;
        types[1] = a_typeY;

        numKeys[2] = a_numKeysZ;
        keys[2] = a_keysZ;
        types[2] = a_typeZ;

        lastIdx[0] = 0;
        lastIdx[1] = 0;
        lastIdx[2] = 0;

        for (std::int32_t axis = 0; axis < 3; axis++) {
            if (numKeys[axis] != 0) {
                sizes[axis] = NiFloatKey::GetKeySize(types[axis]);
            } else {
                sizes[axis] = 0;
            }
        }
    }

    NiFloatKey* GetKeys(std::uint8_t a_axis) const { return keys[a_axis]; }
    std::uint32_t GetNumKeys(std::uint8_t a_axis) const { return numKeys[a_axis]; }
    KeyType GetType(std::uint8_t a_axis) const { return types[a_axis]; }

    std::uint32_t numKeys[3];  // 14
    KeyType       types[3];    // 20
    std::uint8_t  sizes[3];    // 2C
    NiFloatKey*   keys[3];     // 30
    std::uint32_t lastIdx[3];  // 48
};
static_assert(sizeof(NiEulerRotKey) == 0x58, "NiEulerRotKey size");

struct NiColorA
{
    NiColorA() {}

    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};

class NiColorKey : public NiAnimationKey
{
public:
    // The colour that the keys give at a time.
    static NiColorA GenInterpDefault(float a_time, NiColorKey* a_keys, KeyType a_type, std::uint32_t a_numKeys,
        std::uint8_t a_keySize);  // callee at 0xf6f310

    NiColorA color;  // 04
};
static_assert(sizeof(NiColorKey) == 0x14, "NiColorKey size");
