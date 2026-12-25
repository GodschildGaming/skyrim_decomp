// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MistMenu, IMenu, SimpleAnimationGraphManagerHolder, MenuEventHandler, SettingT, INISettingCollection: EXE_RTTI
// MistMenu::InitLoadScreen3D, cameraPath, cameraPathNode, cameraPathSequence, cameraPathController, cameraFOV, cameraRotate, unk138, unk139: CRASHLOGGER_PDB(59818@2026.10.24)
// UI3DSceneManager::SetCameraFOV, BSModelDB::Demand: CRASHLOGGER_PDB(59818@2026.10.24)
// UI3DSceneManager, UI3DSceneManager::camera, UI3DSceneManager::SetCameraPosition, UI3DSceneManager::SetCameraRotate, Setting, Setting::f: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject, NiObject::GetRTTI, NiObject::AsNode, NiObject::AsNiControllerManager, NiObjectNET, NiObjectNET::name, NiObjectNET::controllers, NiTimeController, NiTimeController::next, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiAVObject::GetObjectByName, a_name, NiAVObject::Update, NiAVObject::world, NiNode, NiCamera, NiRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerManager, NiControllerManager::stringMap, NiControllerSequence, NiControllerSequence::Activate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z, NiMatrix3, NiMatrix3::entry, NiMatrix3::operator*, NiTransform, rotate, translate, scale, NiUpdateData, time, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator, CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ModelArgs, unk00, unk04, flag08, flag09, flag0A, flag0B, SequenceMap, SequenceEntry, Find, key, value, SequenceEntry::next, capacity, sentinel, entries: GUESS(low)
// UI3DSceneManager::Function98b120, Slot04 to Slot23, Slot25 to Slot29, settingValue, settingName, path, out, args, sequenceName, bucketHash, result, rhs: GUESS(low)
// g_uiSceneManager3230a00, g_mistCameraXSetting20bb5d8, g_mistCameraYSetting20bb5f0, g_mistCameraZSetting20bb608: GUESS(low)
// g_mistTargetXSetting20bb620, g_mistTargetYSetting20bb638, g_mistTargetZSetting20bb650, g_mistFovSetting20bb668: GUESS(low)
// g_cameraSequenceName3258458, g_cameraNodeName3258460: GUESS(low)
// unk58, unkA0, unkA4, unkA8, unkB0, unkB8, unkC0, unkE8, unkF0, unkF8, unk104, unk134, unk135, unk13A, unk13B, unk13C, unk00 to unk40: GUESS(low)
// menuGap08, holderGap08, handlerGap08: GUESS(low)
// MistMenu::unk108, MistMenu::unk10C, MistMenu::unk136, MistMenu::unk137: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/BSFixedString.h"
#include "../../../../reconstruction/gamebryo/nimain/NiPointer.h"

class INISettingCollection;

class Setting
{
public:
    virtual ~Setting();

    union SettingValue
    {
        bool  b;
        float f;
    };

    // 0x08
    SettingValue settingValue;
    const char*  settingName;
};

template <class Collection>
class SettingT : public Setting
{
};

// The mist camera's start position, target point and field of view, INI settings (names not reproduced).
extern SettingT<INISettingCollection> g_mistCameraXSetting20bb5d8;
extern SettingT<INISettingCollection> g_mistCameraYSetting20bb5f0;
extern SettingT<INISettingCollection> g_mistCameraZSetting20bb608;
extern SettingT<INISettingCollection> g_mistTargetXSetting20bb620;
extern SettingT<INISettingCollection> g_mistTargetYSetting20bb638;
extern SettingT<INISettingCollection> g_mistTargetZSetting20bb650;
extern SettingT<INISettingCollection> g_mistFovSetting20bb668;

// Fixed names looked up in the loaded camera path model (text not reproduced).
extern BSFixedString g_cameraSequenceName3258458;
extern BSFixedString g_cameraNodeName3258460;

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& out, std::uint64_t key);
};

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct NiMatrix3
{
    NiMatrix3 operator*(const NiMatrix3& rhs) const;

    float entry[3][3];
};
static_assert(sizeof(NiMatrix3) == 0x24, "matrix size");

struct NiTransform
{
    NiMatrix3 rotate;
    // 0x24
    NiPoint3  translate;
    // 0x30
    float     scale;
};
static_assert(sizeof(NiTransform) == 0x34, "transform size");

struct NiUpdateData
{
    float         time;
    std::uint32_t flags;
};

class NiRTTI;
class NiNode;
class NiControllerManager;

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       AsNode();         // 03
    virtual void          Slot04();
    virtual void          Slot05();
    virtual void          Slot06();
    virtual void          Slot07();
    virtual void          Slot08();
    virtual void          Slot09();
    virtual void          Slot0A();
    virtual void          Slot0B();
    virtual void          Slot0C();
    virtual void          Slot0D();
    virtual void          Slot0E();
    virtual void          Slot0F();
    virtual void          Slot10();
    virtual void          Slot11();
    virtual void          Slot12();
    virtual void          Slot13();
    virtual void          Slot14();
    virtual void          Slot15();
    virtual void          Slot16();
    virtual void          Slot17();
    virtual void          Slot18();
    virtual void          Slot19();
    virtual void          Slot1A();
    virtual void          Slot1B();
    virtual void          Slot1C();
    virtual void          Slot1D();
    virtual void          Slot1E();
    virtual void          Slot1F();
    virtual void          Slot20();
    virtual void          Slot21();
    virtual void          Slot22();
    virtual void          Slot23();
    virtual NiControllerManager* AsNiControllerManager();  // 24
};

class NiTimeController : public NiObject
{
public:
    std::uint8_t unk10[0x30];
    // 0x40
    NiPointer<NiTimeController> next;
};
static_assert(offsetof(NiTimeController, next) == 0x40, "controller list link");

class NiObjectNET : public NiObject
{
public:
    // 0x10
    BSFixedString               name;
    // 0x18
    NiPointer<NiTimeController> controllers;
    std::uint8_t                unk20[0x10];
};
static_assert(sizeof(NiObjectNET) == 0x30, "object size");

class NiAVObject : public NiObjectNET
{
public:
    virtual void        Slot25();
    virtual void        Slot26();
    virtual void        Slot27();
    virtual void        Slot28();
    virtual void        Slot29();
    // The named object in this subtree, or null; declaration as in CommonLibSSE-NG.
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A

    // Updates world data from this object upward.
    void Update(NiUpdateData& data);

    std::uint8_t unk30[0x18];
    // 0x48
    NiTransform  local;
    // 0x7C
    NiTransform  world;
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "world transform");

class NiNode : public NiAVObject
{
};

class NiCamera : public NiAVObject
{
};

class NiControllerSequence : public NiObject
{
public:
    bool Activate(std::uint8_t interpIndex, bool maxOffset, float weight, float easeInTime, NiControllerSequence* partner, bool transition);
};

// The manager's sequences by name: a hash table keyed by the pooled string pointer.
struct SequenceEntry
{
    const char*           key;    // 00
    NiControllerSequence* value;  // 08
    SequenceEntry*        next;   // 10
};
static_assert(sizeof(SequenceEntry) == 0x18, "entry stride");

struct SequenceMap
{
    // Stores the sequence kept under the name in the out pointer and returns true; false when absent.
    bool Find(const BSFixedString& sequenceName, NiControllerSequence*& result) const
    {
        std::uint32_t bucketHash;
        CRC32Calculator::SizeOf64(bucketHash, reinterpret_cast<std::uintptr_t>(sequenceName.value));
        if (entries) {
            const SequenceEntry* entry = &entries[(capacity - 1) & bucketHash];
            if (entry->next) {
                do {
                    if (entry->key == sequenceName.value) {
                        result = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint8_t   unk00[0xC];
    // 0x0C
    std::uint32_t  capacity;
    std::uint8_t   unk10[0x8];
    // 0x18
    SequenceEntry* sentinel;
    std::uint8_t   unk20[0x8];
    // 0x28
    SequenceEntry* entries;
};
static_assert(sizeof(SequenceMap) == 0x30, "map size");

class NiControllerManager : public NiTimeController
{
public:
    std::uint8_t unk48[0x28];
    // 0x70
    SequenceMap  stringMap;
};
static_assert(offsetof(NiControllerManager, stringMap) == 0x70, "sequence map offset");

class UI3DSceneManager
{
public:
    void SetCameraPosition(const NiPoint3& position);
    void Function98b120(const NiPoint3& target);
    void SetCameraRotate(const NiMatrix3& rotate);
    void SetCameraFOV(float fieldOfView);

    std::uint8_t        unk00[0x20];
    // 0x20
    NiPointer<NiCamera> camera;
};
static_assert(offsetof(UI3DSceneManager, camera) == 0x20, "camera offset");

extern UI3DSceneManager* g_uiSceneManager3230a00;

// Load options for a model request.
struct ModelArgs
{
    ModelArgs() :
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

class BSModelDB
{
public:
    static std::int32_t Demand(const char* path, NiPointer<NiNode>& out, const ModelArgs& args);
};

class IMenu
{
public:
    virtual ~IMenu();

    std::uint8_t menuGap08[0x28];
};

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();

    std::uint8_t holderGap08[0x10];
};

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();

    std::uint8_t handlerGap08[0x8];
};

class MistMenu : public IMenu, public SimpleAnimationGraphManagerHolder, public MenuEventHandler
{
public:
    // Loads the loading-screen camera path model and places the scene camera on it.
    void InitLoadScreen3D(const char* path);  // compared: 0x966320

    std::uint8_t                    unk58[0x48];
    // 0xA0
    std::uint32_t                   unkA0;
    std::uint32_t                   unkA4;
    std::uint64_t                   unkA8;
    // 0xB0
    NiPointer<NiNode>               unkB0;
    void*                           unkB8;
    void*                           unkC0;
    // 0xC8; the CrashLogger layout types it as a fade node pointer
    NiPointer<NiNode>               cameraPath;
    // 0xD0
    NiPointer<NiNode>               cameraPathNode;
    // 0xD8
    NiPointer<NiControllerSequence> cameraPathSequence;
    // 0xE0
    NiPointer<NiControllerManager>  cameraPathController;
    void*                           unkE8;
    NiPointer<NiNode>               unkF0;
    void*                           unkF8;
    // 0x100
    float                           cameraFOV;
    float                           unk104;
    float                           unk108;
    float                           unk10C;
    // 0x110
    NiMatrix3                       cameraRotate;
    // 0x134
    bool                            unk134;
    bool                            unk135;
    std::uint8_t                    unk136;
    std::uint8_t                    unk137;
    // 0x138
    bool                            unk138;
    bool                            unk139;
    bool                            unk13A;
    bool                            unk13B;
    std::uint32_t                   unk13C;
};
static_assert(offsetof(MistMenu, cameraPath) == 0xC8, "camera path offset");
static_assert(offsetof(MistMenu, cameraFOV) == 0x100, "field of view offset");
static_assert(offsetof(MistMenu, cameraRotate) == 0x110, "camera rotation offset");
static_assert(offsetof(MistMenu, unk138) == 0x138, "path flag offset");
static_assert(sizeof(MistMenu) == 0x140, "menu size");
