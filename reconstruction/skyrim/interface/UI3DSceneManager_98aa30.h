// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: the form follows the twin 0x98abb0 (reconstruction/unmapped/support/UI3DSceneManager_98abb0.cpp), whose header has the classes.
// SPDX-License-Identifier: CC0-1.0
// UI3DSceneManager_98aa30: CRASHLOGGER_PDB(59818@2026.10.24)
// SceneRoot98aa30, AttachNode, a_first, AttachChild, a_child: GUESS(low)
#pragma once

#include "../../unmapped/support/UI3DSceneManager_98abb0.h"

// The merged SceneRoot98abb0 declares this slot without its parameters.
struct SceneRoot98aa30
{
    virtual ~SceneRoot98aa30();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void AttachNode(NiAVObject* a_child, bool a_first);  // 35
};

// The merged UI3DSceneManager lacks this member.
class UI3DSceneManager_98aa30 : public UI3DSceneManager
{
public:
    void AttachChild(NiAVObject* a_child);  // compared: 0x98aa30
};
