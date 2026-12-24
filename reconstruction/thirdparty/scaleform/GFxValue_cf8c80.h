// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::_movieRoot, GFxMovieRoot, GFxMovieRoot::timeline, GFxSprite, GFxSprite::GetEnvironment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetEnvironment is slot 0x1C as declared there
// GFxValue::ObjectInterface::VisitMembers: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// GFxValue::ObjectInterface::ObjVisitor, GASObjectInterface, GASObjectInterface::~GASObjectInterface, GASObjectInterface::unk08, GASObjectInterface::__proto__, GASObjectInterface::GASObjectInterface_01 to GASObjectInterface::GASObjectInterface_08, GASStringContext, GASStringContext::globalContext, GASStringContext::version, GASEnvironment, a_data, a_visitor, a_isDObj, a_stringContext, a_movieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, GFxValue::ObjectInterface, GFxMovieRoot, GFxSprite, GASObjectInterface, GASStringContext, GASEnvironment: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// GASEnvironment::stringContext: GUESS(low); NG lays the global context and version out flat at 0xF0, here they are grouped as the string context the callee takes
// GFxASCharacter, GFxCharacter, GFxCharacter::~GFxCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GFxASCharacter derives from GFxCharacter at 0x00 and GASObjectInterface at 0x98 there
// GFxASCharacter, GFxCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// GFxValue::ObjectInterface::ResolveCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValue::ObjectInterface::ResolveCharacter: GUESS(low); the static form and the parameter types are guesses: the merged GFxASCharacter_d37030 unit declares it as a member taking one pointer, but the call passes the value data first and the movie root second
// ASMemberVisitor, ObjVisitorAdapter: STANDIN GUESS(low); the adapter keeps the movie root, its environment and the target visitor
// ASMemberVisitor::~ASMemberVisitor, ASMemberVisitor::VisitMember, ObjVisitorAdapter::ObjVisitorAdapter, ObjVisitorAdapter::VisitMember, ObjVisitorAdapter::movieRoot, ObjVisitorAdapter::environment, ObjVisitorAdapter::visitor, GASString, GASValue, kVisitFlags, a_memberName, a_memberValue, a_memberFlags, a_visitFlags, a_instance, object, context, adapter, GASEnvironment::unk00, GFxCharacter::unk08, GFxMovieRoot::unk00, GFxMovieRoot::unk60: GUESS(low)
// Slot01 to Slot1B: GUESS(low); virtual slots whose names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

class GASEnvironment;
class GASString;
class GASValue;
class GFxMovieRoot;

class GASStringContext
{
public:
    void*        globalContext;  // 00
    std::uint8_t version;        // 08
};

class GASEnvironment
{
public:
    std::uint8_t     unk00[0xF0];    // 00
    GASStringContext stringContext;  // F0
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "stringContext offset");

// Receives each member of a visited script object.
class ASMemberVisitor
{
public:
    // Nothing to release.
    virtual ~ASMemberVisitor() {}  // 00

    virtual void VisitMember(const GASString& a_memberName, const GASValue& a_memberValue, std::uint8_t a_memberFlags) = 0;  // 01
};

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();      // 00
    virtual void GASObjectInterface_01();  // 01
    virtual void GASObjectInterface_02();  // 02
    virtual void GASObjectInterface_03();  // 03
    virtual void GASObjectInterface_04();  // 04
    virtual void GASObjectInterface_05();  // 05
    virtual void GASObjectInterface_06();  // 06
    virtual void GASObjectInterface_07();  // 07
    virtual void GASObjectInterface_08(GASStringContext* a_stringContext, ASMemberVisitor* a_visitor, std::uint32_t a_visitFlags, const GASObjectInterface* a_instance);  // 08

    std::uint64_t unk08;      // 08
    void*         __proto__;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

class GFxCharacter
{
public:
    virtual ~GFxCharacter();  // 00

    std::uint8_t unk08[0x90];  // 08
};
static_assert(sizeof(GFxCharacter) == 0x98, "the object part sits at 0x98");

// A display character; its object part sits at 0x98.
class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
};

class GFxSprite
{
public:
    virtual ~GFxSprite();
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
    virtual GASEnvironment* GetEnvironment();  // 1C
};

class GFxMovieRoot
{
public:
    std::uint8_t unk00[0x58];  // 00
    GFxSprite*   timeline;     // 58
    std::uint8_t unk60[0x8];   // 60
};
static_assert(offsetof(GFxMovieRoot, timeline) == 0x58, "the root timeline sits at 0x58");

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        class ObjVisitor;

        void VisitMembers(void* a_data, ObjVisitor* a_visitor, bool a_isDObj) const;  // compared: 0xcf8c80

        // Finds the display character a value's data stands for, or null.
        static GFxASCharacter* ResolveCharacter(void* a_data, GFxMovieRoot* a_movieRoot);

        GFxMovieRoot* _movieRoot;  // 00
    };
};

// Forwards each member a script object reports to a GFxValue visitor.
class ObjVisitorAdapter : public ASMemberVisitor
{
public:
    // Keeps the movie root, its current environment and the target visitor.
    ObjVisitorAdapter(GFxMovieRoot* a_movieRoot, GFxValue::ObjectInterface::ObjVisitor* a_visitor) :
        movieRoot(a_movieRoot),
        visitor(a_visitor)
    {
        environment = a_movieRoot->timeline->GetEnvironment();
    }

    void VisitMember(const GASString& a_memberName, const GASValue& a_memberValue, std::uint8_t a_memberFlags) override;  // 01

    GFxMovieRoot*                           movieRoot;    // 08
    GASEnvironment*                         environment;  // 10
    GFxValue::ObjectInterface::ObjVisitor* visitor;      // 18
};
static_assert(offsetof(ObjVisitorAdapter, visitor) == 0x18, "visitor offset");
