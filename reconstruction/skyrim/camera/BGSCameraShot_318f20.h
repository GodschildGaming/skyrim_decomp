// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; F3 sibling cited for resemblance only, its files not opened).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The header's NiRefObject::DecRefCount and IncRefCount follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount) (MIT); those bodies were not opened. The origin check reports NiPoint3::operator=, NiRefObject::IncRefCount, NiObject::IsKindOf and TestBit as similar to the momusdigital/f3_decomp@f5bac1b5 files cited in the Sibling source lines (CC0-1.0); those files were not opened while drafting; nothing was adapted from them. HandleFor follows the handle helper of this project's merged unit skyrim/ai/AIProcess_6f2560.h.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:25926 resembles NiObject::IsKindOf (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSCameraShot, BGSCameraShot::data, CAMERA_SHOT_DATA, cameraAction, location, target, flags, playerTimeMult, targetTimeMult, globalTimeMult, maxTime, minTime, targetPercentBetweenActors, nearTargetDistance, HitData::flags, NiObjectNET::controllers, NiUpdateData::flags, IncRefCount, DecRefCount, unk9C, unkA8, unkB1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCameraShot::Play, BSFixedString::HasValue, RequestModel2, BSAudioManager::GetSoundHandleByName, BSSoundHandle::Play: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFadeNode::SetControllerFloatFieldRecursive, NiAVObject::UpdateObjectUpwards, NiObjectNET::GetController, NiObject::DynamicCast: CRASHLOGGER_PDB(59818@2026.10.24)
// VATS, VATSCommand, VATSCommand::hitData, HitData, kCritical, kCriticalOnDeath, kFatal, BSAudioManager, BSAudioManager::GetSingleton, CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle, soundID, assumeSuccess, state, kInvalidID, NiPointer, NiRTTI, name, baseRTTI, NiObject, NiObject::GetRTTI, NiRefObject, NiRefObject::DeleteThis, NiUpdateData, time: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET, NiAVObject, NiNode, NiNode::children, NiTObjectArray, _data, _capacity, _freeIdx, _size, _growthSize, BSFadeNode, NiTimeController, NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel, TESModel::model, TESModel::GetModel, TESImageSpaceModifiableForm, imageSpaceModifying, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle, HandleFor, handleRefCount, nativeHandle, kNullHandle: GUESS(low); the handle helper shape of the merged unit skyrim/ai/AIProcess_6f2560.h
// VATS::GetCurrentCommand, g_vats31a5720, kStartAtTimeZeroBit, kHit, kZoom, refCount, IsKindOf, CastTo, TestBit, NiTimeController::GetInterpolator: GUESS(low)
// BGSCameraShot::shotHandle, BGSCameraShot::shotRoot, BGSCameraShot::hasRotationKeys, BGSCameraShot::modelEntry, ModelEntry, ModelEntry::root, ModelLoadArgs, flag08, flag09, flag0A, flag0B: GUESS(low)
// AnimInterpolator, AnimInterpolator::keyData, AnimKeyData, AnimKeyData::rotationKeyCount, TESModel::modelExtras, Slot03 to Slot32: GUESS(low)
// g_shotActive31df560, g_shotSoundPlaying31df561, g_shotUnk31df564, g_shotUnk31df568, g_shotDuration31df56c, g_shotStartPoint31df580, g_shotEndPoint31df590: GUESS(low)
// g_pointZero331c458, g_defaultShotDuration207bea8, g_animationTime3252a48, kShotEnterSound182d5c0, kShotExitSound182d5d0: GUESS(low)
// g_rttiShotRoot331c690, g_rttiShotController331ebe8, g_rttiKeyedInterpolator331ebf8, g_rttiSplineInterpolator331ec08: GUESS(low); runtime type records of node, controller and interpolator classes this unit does not identify
// unk00, unk04, unk05, unk06, unk10, unk20, unk84, unkB2: GUESS(low); unrecovered storage
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../skyrim_shared/forms/TESForm.h"

class BSFixedString
{
public:
    int HasValue() const;  // compared callee: 0xeb1380

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "fixed string is one pointer");

class NiPoint3
{
public:
    NiPoint3& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "three floats");

class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // the count is shared between threads, so it is raised atomically
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    // drops one reference and deletes the object when none is left
    void DecRefCount()
    {
        // the count is shared between threads, so it is lowered atomically
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02

    // walks the runtime type chain of this object
    bool IsKindOf(const NiRTTI* type) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti != nullptr; rtti = rtti->baseRTTI) {
            if (rtti == type) {
                return true;
            }
        }
        return false;
    }

    // the object itself when it is of the given runtime type, else null
    static NiObject* DynamicCast(const NiRTTI* type, NiObject* object);  // compared callee: 0x2163f0
};

// the object as T when it is of the runtime type, else null
template <class T>
inline T* CastTo(const NiRTTI* type, NiObject* object)
{
    if (object == nullptr) {
        return nullptr;
    }
    return object->IsKindOf(type) ? static_cast<T*>(object) : nullptr;
}

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* other)
    {
        T* old = ptr;
        if (old != other) {
            if (other != nullptr) {
                other->IncRefCount();
            }
            ptr = other;
            if (old != nullptr) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

class NiTimeController : public NiObject
{
public:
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
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual NiObject* GetInterpolator(std::uint16_t index) const;  // 33
};

class AnimKeyData : public NiObject
{
public:
    std::uint16_t rotationKeyCount;  // 10
};
static_assert(offsetof(AnimKeyData, rotationKeyCount) == 0x10, "key count offset");

class AnimInterpolator : public NiObject
{
public:
    std::uint8_t unk10[0x28];  // 10
    AnimKeyData* keyData;      // 38
};
static_assert(offsetof(AnimInterpolator, keyData) == 0x38, "key data offset");

struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};
static_assert(sizeof(NiUpdateData) == 0x08, "update data size");

class NiObjectNET : public NiObject
{
public:
    NiTimeController* GetController(const NiRTTI* type) const;  // compared callee: 0xeeb7a0

    std::uint8_t      unk10[0x08];  // 10
    NiTimeController* controllers;  // 18
};

class NiAVObject : public NiObjectNET
{
public:
    void UpdateObjectUpwards(NiUpdateData& updateData);  // compared callee: 0xee0930

    std::uint8_t unk20[0xF0];  // 20
};
static_assert(sizeof(NiAVObject) == 0x110, "scene object size");

template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiAVObject*> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "children offset");

class BSFadeNode : public NiNode
{
public:
    static void SetControllerFloatFieldRecursive(NiNode* node, float value);  // compared callee: 0x2249c0
};

class TESModel : public BaseFormComponent
{
public:
    ~TESModel() override;                                    // 00
    void InitializeDataComponent() override;                 // 01
    void ClearDataComponent() override;                      // 02
    void CopyComponent(BaseFormComponent* other) override;   // 03
    virtual const char* GetModel() const;                    // 04

    // 08
    BSFixedString model;
    // 10: texture and addon storage this unit does not touch
    std::uint8_t modelExtras[0x18];
};
static_assert(sizeof(TESModel) == 0x28, "model component size");

class TESImageSpaceModifiableForm : public BaseFormComponent
{
public:
    ~TESImageSpaceModifiableForm() override;                 // 00
    void InitializeDataComponent() override;                 // 01
    void ClearDataComponent() override;                      // 02
    void CopyComponent(BaseFormComponent* other) override;   // 03

    void* imageSpaceModifying;  // 08
};
static_assert(sizeof(TESImageSpaceModifiableForm) == 0x10, "image space component size");

// the loaded model the database hands back
struct ModelEntry
{
    std::uint8_t unk00[0x28];  // 00
    NiNode*      root;         // 28
};

struct ModelLoadArgs
{
    ModelLoadArgs() :
        unk00(0),
        unk04(3),
        flag08(true),
        flag09(false),
        flag0A(true),
        flag0B(true)
    {
    }

    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    bool          flag08;  // 08
    bool          flag09;  // 09
    bool          flag0A;  // 0A
    bool          flag0B;  // 0B
};

std::int32_t RequestModel2(const char* path, ModelEntry** entry, const ModelLoadArgs& args);  // compared callee: 0xfc8fe0

class TESObjectREFR
{
public:
    std::uint8_t unk00[0x28];  // 00
    // 28: the reference count of the handle object base; its low ten bits count references
    std::uint32_t handleRefCount;
};

struct ObjectRefHandle
{
    std::uint32_t nativeHandle;  // 00
};

extern std::uint32_t kNullHandle;

void CreateRefHandle(ObjectRefHandle& handle, TESObjectREFR* source);

// the handle of the reference; a reference with no counted owners gets the null handle
inline ObjectRefHandle HandleFor(TESObjectREFR* source)
{
    ObjectRefHandle handle;
    if (source && (source->handleRefCount & 0x3FF) == 0) {
        handle.nativeHandle = kNullHandle;
    } else {
        CreateRefHandle(handle, source);
    }
    return handle;
}

struct HitData
{
    enum : std::uint32_t
    {
        kCritical = 1u << 3,
        kCriticalOnDeath = 1u << 4,
        kFatal = 1u << 5
    };

    std::uint8_t  unk00[0x80];  // 00
    std::uint32_t flags;        // 80
};

class VATSCommand
{
public:
    std::uint8_t unk00[0x18];  // 00
    HitData      hitData;      // 18
};
static_assert(offsetof(VATSCommand, hitData) == 0x18, "hit data offset");

class VATS
{
public:
    // the first queued command, or null when none is queued
    VATSCommand* GetCurrentCommand();  // compared callee: 0x806d70
};

extern VATS* g_vats31a5720;

struct BSSoundHandle
{
    enum : std::uint32_t
    {
        kInvalidID = 0xFFFFFFFF
    };

    BSSoundHandle() :
        soundID(kInvalidID),
        assumeSuccess(false),
        state(0)
    {
    }

    bool Play();  // compared callee: 0xcc95d0

    // 00
    std::uint32_t soundID;
    // 04
    bool assumeSuccess;
    // 05
    std::uint8_t unk05;
    // 06
    std::uint16_t unk06;
    // 08
    std::uint32_t state;
};
static_assert(sizeof(BSSoundHandle) == 0x0C, "sound handle size");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // compared callee: 0xcca610

    // compared callee: 0xccb290
    void GetSoundHandleByName(BSSoundHandle* soundOut, const char* soundName, std::uint32_t playFlags);
};

extern const char kShotEnterSound182d5c0[];
extern const char kShotExitSound182d5d0[];

// state shared by the camera shots that play
extern bool           g_shotActive31df560;
extern bool           g_shotSoundPlaying31df561;
extern float          g_shotUnk31df564;
extern float          g_shotUnk31df568;
extern float          g_shotDuration31df56c;
extern NiPoint3       g_shotStartPoint31df580;
extern NiPoint3       g_shotEndPoint31df590;
extern const NiPoint3 g_pointZero331c458;
extern float          g_defaultShotDuration207bea8;
extern float          g_animationTime3252a48;

extern const NiRTTI g_rttiShotRoot331c690;
extern const NiRTTI g_rttiShotController331ebe8;
extern const NiRTTI g_rttiKeyedInterpolator331ebf8;
extern const NiRTTI g_rttiSplineInterpolator331ec08;

struct CAMERA_SHOT_DATA
{
    enum : std::uint32_t
    {
        kHit = 2,
        kZoom = 3
    };

    // bit index of the flag that restarts the camera animation at time zero
    enum : std::uint32_t
    {
        kStartAtTimeZeroBit = 5
    };

    std::uint32_t cameraAction;                // 00
    std::uint32_t location;                    // 04
    std::uint32_t target;                      // 08
    std::uint32_t flags;                       // 0C
    float         playerTimeMult;              // 10
    float         targetTimeMult;              // 14
    float         globalTimeMult;              // 18
    float         maxTime;                     // 1C
    float         minTime;                     // 20
    float         targetPercentBetweenActors;  // 24
    float         nearTargetDistance;          // 28
};
static_assert(sizeof(CAMERA_SHOT_DATA) == 0x2C, "shot data size");

// a flag word bit test by bit index
inline bool TestBit(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

class BGSCameraShot :
    public TESForm,                     // 00
    public TESModel,                    // 20
    public TESImageSpaceModifiableForm  // 48
{
public:
    void Play(TESObjectREFR* targetRef, std::int32_t mode);

    CAMERA_SHOT_DATA    data;             // 58
    std::uint8_t        unk84[0x14];      // 84
    ObjectRefHandle     shotHandle;       // 98
    std::uint32_t       unk9C;            // 9C
    NiPointer<NiNode>   shotRoot;         // A0
    void*               unkA8;            // A8
    std::int8_t         hasRotationKeys;  // B0
    bool                unkB1;            // B1
    std::uint8_t        unkB2[0x06];      // B2
    ModelEntry*         modelEntry;       // B8
};
static_assert(offsetof(BGSCameraShot, data) == 0x58, "data offset");
static_assert(offsetof(BGSCameraShot, shotHandle) == 0x98, "handle offset");
static_assert(offsetof(BGSCameraShot, shotRoot) == 0xA0, "root offset");
static_assert(offsetof(BGSCameraShot, hasRotationKeys) == 0xB0, "rotation key state offset");
static_assert(offsetof(BGSCameraShot, modelEntry) == 0xB8, "model entry offset");
static_assert(sizeof(BGSCameraShot) == 0xC0, "camera shot size");
