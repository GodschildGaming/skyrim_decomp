// Source exposure: mixed (the pinned image listing; type descriptors; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FxDelegateHandler_9a30c0: GUESS(low); a partial view of FxDelegateHandler, which the tree declares elsewhere
// GMemoryHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// GRefCountImplCore: from the included header, labelled there
// JournalTab_9a30c0: EXE_RTTI; the image calls the class JournalTab
// TabContent_9a30c0, ContentPointer_9a30c0, object, Release, content, VFunc00, VFunc01, VFunc02, VFunc03, VFunc04, VFunc05, VFunc06, VFunc07, VFunc08, VFunc09, VFunc0A, VFunc0B, VFunc0C, VFunc0D, VFunc0E, VFunc0F, VFunc10, VFunc11, VFunc12, VFunc13, VFunc14, VFunc15, VFunc16, VFunc17, VFunc18, VFunc19, VFunc1A, VFunc1B, VFunc1C, VFunc1D, VFunc1E, VFunc1F, VFunc20, VFunc21, VFunc22, VFunc23, VFunc24, VFunc25, VFunc26, VFunc27, VFunc28, VFunc29, VFunc2A, VFunc2B, VFunc2C, VFunc2D, VFunc2E, VFunc2F, VFunc30, VFunc31, VFunc32, VFunc33, VFunc34, VFunc35, VFunc36, VFunc37, VFunc38, VFunc39, VFunc3A, VFunc3B, VFunc3C, VFunc3D, VFunc3E, VFunc3F, VFunc40, VFunc41, VFunc42, VFunc43, VFunc44: GUESS(low); the object that a tab shows
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

#include "bscore/MemoryContextImpl_d7d810.h"

// No data members: partial view of TabContent_9a30c0.
class TabContent_9a30c0
{
public:
    virtual void VFunc00();  // 00
    virtual void VFunc01();  // 01
    virtual void VFunc02();  // 02
    virtual void VFunc03();  // 03
    virtual void VFunc04();  // 04
    virtual void VFunc05();  // 05
    virtual void VFunc06();  // 06
    virtual void VFunc07();  // 07
    virtual void VFunc08();  // 08
    virtual void VFunc09();  // 09
    virtual void VFunc0A();  // 0A
    virtual void VFunc0B();  // 0B
    virtual void VFunc0C();  // 0C
    virtual void VFunc0D();  // 0D
    virtual void VFunc0E();  // 0E
    virtual void VFunc0F();  // 0F
    virtual void VFunc10();  // 10
    virtual void VFunc11();  // 11
    virtual void VFunc12();  // 12
    virtual void VFunc13();  // 13
    virtual void VFunc14();  // 14
    virtual void VFunc15();  // 15
    virtual void VFunc16();  // 16
    virtual void VFunc17();  // 17
    virtual void VFunc18();  // 18
    virtual void VFunc19();  // 19
    virtual void VFunc1A();  // 1A
    virtual void VFunc1B();  // 1B
    virtual void VFunc1C();  // 1C
    virtual void VFunc1D();  // 1D
    virtual void VFunc1E();  // 1E
    virtual void VFunc1F();  // 1F
    virtual void VFunc20();  // 20
    virtual void VFunc21();  // 21
    virtual void VFunc22();  // 22
    virtual void VFunc23();  // 23
    virtual void VFunc24();  // 24
    virtual void VFunc25();  // 25
    virtual void VFunc26();  // 26
    virtual void VFunc27();  // 27
    virtual void VFunc28();  // 28
    virtual void VFunc29();  // 29
    virtual void VFunc2A();  // 2A
    virtual void VFunc2B();  // 2B
    virtual void VFunc2C();  // 2C
    virtual void VFunc2D();  // 2D
    virtual void VFunc2E();  // 2E
    virtual void VFunc2F();  // 2F
    virtual void VFunc30();  // 30
    virtual void VFunc31();  // 31
    virtual void VFunc32();  // 32
    virtual void VFunc33();  // 33
    virtual void VFunc34();  // 34
    virtual void VFunc35();  // 35
    virtual void VFunc36();  // 36
    virtual void VFunc37();  // 37
    virtual void VFunc38();  // 38
    virtual void VFunc39();  // 39
    virtual void VFunc3A();  // 3A
    virtual void VFunc3B();  // 3B
    virtual void VFunc3C();  // 3C
    virtual void VFunc3D();  // 3D
    virtual void VFunc3E();  // 3E
    virtual void VFunc3F();  // 3F
    virtual void VFunc40();  // 40
    virtual void VFunc41();  // 41
    virtual void VFunc42();  // 42
    virtual void VFunc43();  // 43
    virtual void VFunc44();  // 44
    virtual void Release();  // 45
};

// Releases what it points at when it goes away.
class ContentPointer_9a30c0
{
public:
    // Releases the object, if there is one.
    ~ContentPointer_9a30c0()
    {
        if (object) {
            object->Release();
        }
    }

    TabContent_9a30c0* object;  // 00
};

// No data members: partial view of FxDelegateHandler_9a30c0.
class FxDelegateHandler_9a30c0 : public GRefCountImplCore
{
public:
    // Nothing of its own to release.
    ~FxDelegateHandler_9a30c0() override {}
};

// One page of the journal menu.
template <int Use>
class JournalTab_9a30c0 : public FxDelegateHandler_9a30c0
{
public:
    ~JournalTab_9a30c0() override;

    ContentPointer_9a30c0 content;  // 10
};
static_assert(sizeof(JournalTab_9a30c0<1>) == 0x18, "JournalTab_9a30c0 size");
