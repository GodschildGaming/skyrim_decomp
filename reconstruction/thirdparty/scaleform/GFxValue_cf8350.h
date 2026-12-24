// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::_movieRoot, GFxMovieRoot, GFxMovieRoot::timeline, GFxSprite, GFxSprite::GetEnvironment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetEnvironment is slot 0x1C as declared there
// GFxValue::ObjectInterface::SetMember, GASStringNode::ReleaseNode, GASValue::~GASValue: CRASHLOGGER_PDB(59818@2026.10.24)
// GASObjectInterface, GASObjectInterface::~GASObjectInterface, GASObjectInterface::unk08, GASObjectInterface::__proto__, GASObjectInterface::GASObjectInterface_01 to GASObjectInterface::GASObjectInterface_03, a_data, a_name, a_value, a_isDObj, a_movieRoot, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, GFxValue::ObjectInterface, GFxMovieRoot, GFxSprite, GASObjectInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// GASStringNode, GASString: STANDIN GUESS(low); NG calls the interned node GASString, here GASString is the counted handle and GASStringNode the node
// GASStringNode::Release, GASStringNode::refCount, GASString::GASString, GASString::~GASString, GASString::node, a_created: GUESS(low)
// GASValue, GASPropFlags: STANDIN GUESS(low); a type tag and payload bytes, and a flag byte
// GASStringManager::CreateStringNode: GUESS(low); the name the merged GFxMovieRoot_d4b510 unit gives this callee
// GFxMovieRoot::GFxValueToASValue, GASStringManager::CreateConstStringNode, a_length, GASStringBuiltinManager::CreateString, GASEnvironment::CreateString, GASValue::GASValue, GASValue::type, GASPropFlags::GASPropFlags, GASPropFlags::flags, a_environment, a_flags, a_source, object, converted, environment, GASValue::unk01, GFxCharacter::unk08, GFxMovieRoot::unk00, GFxMovieRoot::unk60: GUESS(low)
// GASGlobalContext, GASStringBuiltinManager, GASStringBuiltinManager::unk000, GASStringBuiltinManager::stringManager, GRefCountBaseNTS, GASStringContext, GASStringContext::globalContext, GASStringContext::version, GASEnvironment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASGlobalContext, GASStringBuiltinManager, GRefCountBaseNTS, GASStringContext, GASEnvironment: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; GRefCountBaseNTS is a template there and is reduced to a virtual destructor and a count
// GASEnvironment::stringContext: GUESS(low); NG lays the global context and version out flat at 0xF0, here they are grouped as the string context the callees take
// GRefCountBaseNTS::~GRefCountBaseNTS, GRefCountBaseNTS::refCount, GASStringBuiltinManager::GetStringManager, GASStringManager, GASStringNode::unk00, GASStringNode::unk14, GASEnvironment::unk00, a_text: GUESS(low)
// GFxASCharacter, GFxCharacter, GFxCharacter::~GFxCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GFxASCharacter derives from GFxCharacter at 0x00 and GASObjectInterface at 0x98 there
// GFxASCharacter, GFxCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// GFxValue::ObjectInterface::ResolveCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValue::ObjectInterface::ResolveCharacter: GUESS(low); the static form and the parameter types are guesses: the merged GFxASCharacter_d37030 unit declares it as a member taking one pointer, but the call passes the value data first and the movie root second
// Slot01 to Slot1B: GUESS(low); virtual slots whose names are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// An interned script string with its own reference count.
class GASStringNode
{
public:
    void ReleaseNode();

    // Drops one reference and frees the node at zero.
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
    std::uint32_t unk14;        // 14
};
static_assert(offsetof(GASStringNode, refCount) == 0x10, "refCount offset");

class GASStringManager
{
public:
    // Presumably interns a string of known length (a guess from the call shape).
    GASStringNode* CreateConstStringNode(const char* a_text, std::size_t a_length, std::uint32_t a_flags);

    // Interns a null-terminated string.
    GASStringNode* CreateStringNode(const char* a_text);
};

// A counted handle to an interned string.
class GASString
{
public:
    // Takes a reference on the node.
    explicit GASString(GASStringNode* a_created) :
        node(a_created)
    {
        ++node->refCount;
    }

    // Gives the reference back.
    ~GASString() { node->Release(); }

    GASStringNode* node;  // 00
};

// The reference-counted head of the global context.
class GRefCountBaseNTS
{
public:
    virtual ~GRefCountBaseNTS();  // 00

    std::int32_t refCount;  // 08
};

// The table of built-in names, followed by the string manager.
class GASStringBuiltinManager
{
public:
    // Interns a_text through the string manager.
    GASString CreateString(const char* a_text) const
    {
        return GASString(GetStringManager()->CreateStringNode(a_text));
    }

    // Returns the string manager.
    GASStringManager* GetStringManager() const
    {
        return stringManager;
    }

    std::uint64_t     unk000[0x9D];   // 000
    GASStringManager* stringManager;  // 4E8
};
static_assert(sizeof(GASStringBuiltinManager) == 0x4F0, "GASStringBuiltinManager size");

class GASGlobalContext : public GRefCountBaseNTS, public GASStringBuiltinManager
{
};
static_assert(sizeof(GRefCountBaseNTS) == 0x10, "the built-in name table sits at 0x10");

class GASStringContext
{
public:
    GASGlobalContext* globalContext;  // 00
    std::uint8_t      version;        // 08
};

class GASEnvironment
{
public:
    // Interns a_text through the global context.
    GASString CreateString(const char* a_text) const
    {
        return stringContext.globalContext->CreateString(a_text);
    }

    std::uint8_t     unk00[0xF0];    // 00
    GASStringContext stringContext;  // F0
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "stringContext offset");

// The engine's own script value: a type tag first; destroying it releases what it holds.
class GASValue
{
public:
    // Starts undefined.
    GASValue() :
        type(0)
    {
    }

    ~GASValue();

    std::uint8_t type;         // 00
    std::uint8_t unk01[0x1F];  // 01
};

// Property attribute bits; none set by default.
class GASPropFlags
{
public:
    // Starts with no bits set.
    GASPropFlags() :
        flags(0)
    {
    }

    std::uint8_t flags;  // 00
};

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();                                                                  // 00
    virtual void GASObjectInterface_01();                                                           // 01
    virtual void GASObjectInterface_02();                                                           // 02
    virtual bool GASObjectInterface_03(GASEnvironment* a_environment, const GASString& a_name, const GASValue& a_value, const GASPropFlags& a_flags);  // 03

    std::uint64_t unk08;      // 08
    void*         __proto__;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

// The part of a display character that comes before its object part.
class GFxCharacter
{
public:
    virtual ~GFxCharacter();  // 00

    std::uint8_t unk08[0x90];  // 08
};

// A display character; its object part sits at 0x98.
class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
};
static_assert(sizeof(GFxCharacter) == 0x98, "the object part sits at 0x98");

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

class GFxValue;

class GFxMovieRoot
{
public:
    // Presumably converts a GFxValue into the engine's own value form (a guess from the call shape).
    void GFxValueToASValue(const GFxValue& a_source, GASValue* a_result) const;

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
        bool SetMember(void* a_data, const char* a_name, const GFxValue& a_value, bool a_isDObj);  // compared: 0xcf8350

        // Finds the display character a value's data stands for, or null.
        static GFxASCharacter* ResolveCharacter(void* a_data, GFxMovieRoot* a_movieRoot);

        GFxMovieRoot* _movieRoot;  // 00
    };
};
