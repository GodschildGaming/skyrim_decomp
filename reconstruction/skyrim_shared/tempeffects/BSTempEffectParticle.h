// Source exposure: mixed (community headers; the Fallout New Vegas sibling; the Fallout 3 sibling, named by the origin check only; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original, from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectparticle.cpp:1101 (constructor and parameter meanings; no body adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadermanager.cpp:2760 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshadermanager.cpp:2805 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// a_ptr: GUESS(low); parameter names
// NiAVObject, NiNode, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the constructors use
// BSTempEffectParticle: EXE_RTTI
// BSTempEffectParticle, BSTempEffectParticle::~BSTempEffectParticle, BSTempEffectParticle::GetType, NiPoint3, BSSoundHandle, NiTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _ptr, particleObject, cloneTask, modelName, dynamicCellNode, flags, spawnNode, spawnNodeTransform, impactData, sound1, sound2, unkE8, soundID, assumeSuccess, state, x, y, z, rotate, translate, scale, NiTransform::NiTransform, a_cell, a_lifetime, a_modelName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectParticle::BSTempEffectParticle: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// kInvalidSound, NiTransform::MakeIdentity, g_pointOrigin331c458, a_spawnNode: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_5_f4.cpp:31 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e705d0.cpp:333 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "BSTempEffect.h"
#include "../../bscore/BSTSmartPointer.h"

class NiAVObject : public NiObject
{
};

class NiNode : public NiAVObject
{
};

// Holds one reference to a scene object.
template <class T>
class NiPointer
{
public:
    // Starts empty.
    NiPointer() : _ptr(nullptr) {}

    // Takes a reference to the object.
    NiPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&_ptr->_refCount));  // volatile: the interlocked intrinsics take a volatile long pointer
        }
    }

    // Gives the reference back and deletes the object after the last one.
    ~NiPointer()
    {
        if (_ptr && _InterlockedDecrement(reinterpret_cast<volatile long*>(&_ptr->_refCount)) == 0) {  // volatile: the interlocked intrinsics take a volatile long pointer
            _ptr->DeleteThis();
        }
    }

    T* _ptr;  // 00
};

// Three floats.
struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The position a transform starts from.
extern const NiPoint3 g_pointOrigin331c458;

// A handle to one playing sound.
struct BSSoundHandle
{
    // Names no sound.
    BSSoundHandle() : soundID(kInvalidSound), assumeSuccess(false), state(0) {}

    static constexpr std::uint32_t kInvalidSound = 0xFFFFFFFF;

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};

// A rotation, a position and a scale.
struct NiTransform
{
    // Clears the position only.
    NiTransform()
    {
        translate.x = 0.0f;
        translate.y = 0.0f;
        translate.z = 0.0f;
    }

    // Sets the identity transform.
    void MakeIdentity();  // callee at 0xef5b60

    float    rotate[3][3];  // 00
    NiPoint3 translate;     // 24
    float    scale;         // 30
};

class BSTempEffectParticle : public BSTempEffect
{
public:
    // Sets up an empty particle effect with identity transforms.
    BSTempEffectParticle();  // compared: 0x4ae570
    // Sets up a particle effect for a model in a cell, optionally following a node.
    BSTempEffectParticle(TESObjectCELL* a_cell, float a_lifetime, const char* a_modelName, NiAVObject* a_spawnNode);  // compared: 0x4ae660
    ~BSTempEffectParticle() override;
    virtual TEMP_EFFECT_TYPE GetType() const;  // compared: 0x4b04f0

    NiPointer<NiAVObject>          particleObject;           // 30
    // the community type is a particle clone task; only its count and destructor are used
    BSTSmartPointer<CountedObject> cloneTask;                // 38
    const char*                    modelName;                // 40
    NiPointer<NiNode>              dynamicCellNode;          // 48
    float                          rotate[3][3];             // 50
    NiPoint3                       translate;                // 74
    float                          scale;                    // 80
    std::uint32_t                  flags;                    // 84
    NiPointer<NiAVObject>          spawnNode;                // 88
    NiTransform                    spawnNodeTransform;       // 90
    void*                          impactData;               // C8
    BSSoundHandle                  sound1;                   // D0
    BSSoundHandle                  sound2;                   // DC
    bool                           unkE8;                    // E8
};
static_assert(sizeof(BSTempEffectParticle) == 0xF0, "BSTempEffectParticle size");
