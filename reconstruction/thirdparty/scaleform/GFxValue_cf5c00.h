// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::_movieRoot, GFxMovieRoot, GFxMovieRoot::timeline, GFxSprite, GFxSprite::GetEnvironment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetEnvironment is slot 0x1C as declared there
// GFxValue::ObjectInterface::GetText, GFxValue::ObjectInterface::GetMember, GASStringNode::ReleaseNode, GASValue::~GASValue: CRASHLOGGER_PDB(59818@2026.10.24)
// GASObjectInterface, GASObjectInterface::~GASObjectInterface, GASObjectInterface::unk08, GASObjectInterface::__proto__, GFxCharacter::GetEnvironment, a_data, a_name, a_val, a_isDObj, a_isHTML, a_movieRoot, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, GFxValue::ObjectInterface, GFxMovieRoot, GFxSprite, GASObjectInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// GASStringNode, GASString: STANDIN GUESS(low); NG calls the interned node GASString, here GASString is the counted handle and GASStringNode the node
// GASStringNode::Release, GASStringNode::refCount, GASString::~GASString, GASString::node: GUESS(low)
// GASValue, GFxTextField: STANDIN GUESS(low); a type tag and the string payload, and a text field reduced to one virtual slot
// GFxASCharacter, GFxCharacter, GFxCharacter::~GFxCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GFxASCharacter derives from GFxCharacter at 0x00 and GASObjectInterface at 0x98 there
// GFxASCharacter, GFxCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// GFxValue::ObjectInterface::ResolveCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValue::ObjectInterface::ResolveCharacter: GUESS(low); the static form and the parameter types are guesses: the merged GFxASCharacter_d37030 unit declares it as a member taking one pointer, but the call passes the value data first and the movie root second
// GFxMovieRoot::ASValueToGFxValue, GFxTextField::GetTextValue, GASValue::GASValue, GASValue::kString, GASValue::type, GASValue::stringNode, kTextFieldType, g_string18eecd4, g_string1a23718, a_environment, a_source, a_string, character, environment, text, value, GASStringNode::unk00, GASStringNode::unk14, GASValue::unk01, GASValue::unk10, GASValue::unk18, GFxCharacter::unk08, GFxMovieRoot::unk00, GFxMovieRoot::unk60: GUESS(low)
// Slot01 to Slot1B, Slot1D to Slot5A: GUESS(low); virtual slots whose names are unknown
// Slot2C: GUESS(low); a virtual slot whose name is unknown, compared with the text field type
#pragma once

#include <cstddef>
#include <cstdint>

class GASEnvironment;
class GFxValue;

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

// A counted handle to an interned string.
class GASString
{
public:
    // Gives the reference back.
    ~GASString() { node->Release(); }

    GASStringNode* node;  // 00
};

// The engine's own script value: a type tag, then the payload.
class GASValue
{
public:
    // Type tag of a string value (a guess from the stored constant).
    static constexpr std::uint8_t kString = 5;

    // Holds a further reference to a_string.
    explicit GASValue(const GASString& a_string) :
        type(kString),
        stringNode(a_string.node)
    {
        ++stringNode->refCount;
    }

    ~GASValue();

    std::uint8_t   type;        // 00
    std::uint8_t   unk01[0x7];  // 01
    GASStringNode* stringNode;  // 08
    std::uint64_t  unk10;       // 10
    std::uint64_t  unk18;       // 18
};
static_assert(offsetof(GASValue, stringNode) == 0x08, "stringNode offset");

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();  // 00

    std::uint64_t unk08;      // 08
    void*         __proto__;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

class GFxCharacter
{
public:
    virtual ~GFxCharacter();  // 00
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
    virtual std::int32_t Slot2C();  // 2C

    std::uint8_t unk08[0x90];  // 08
};
static_assert(sizeof(GFxCharacter) == 0x98, "the object part sits at 0x98");

// A display character; its object part sits at 0x98.
class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
};

// A text field character.
class GFxTextField : public GFxASCharacter
{
public:
    // Presumably returns the field's text, as markup when a_isHTML is set (a guess from the call shape).
    virtual GASString GetTextValue(GASEnvironment* a_environment, bool a_isHTML);  // 5B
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
    // Presumably converts a script value into the GFxValue form (a guess from the call shape).
    void ASValueToGFxValue(GASEnvironment* a_environment, const GASValue& a_source, GFxValue* a_result) const;

    std::uint8_t unk00[0x58];  // 00
    GFxSprite*   timeline;     // 58
    std::uint8_t unk60[0x8];   // 60
};
static_assert(offsetof(GFxMovieRoot, timeline) == 0x58, "the root timeline sits at 0x58");

extern const char g_string18eecd4[];  // external: 0x18eecd4
extern const char g_string1a23718[];  // external: 0x1a23718

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        bool GetMember(void* a_data, const char* a_name, GFxValue* a_val, bool a_isDObj) const;
        bool GetText(void* a_data, GFxValue* a_val, bool a_isHTML) const;  // compared: 0xcf5c00

        // Finds the display character a value's data stands for, or null.
        static GFxASCharacter* ResolveCharacter(void* a_data, GFxMovieRoot* a_movieRoot);

        GFxMovieRoot* _movieRoot;  // 00
    };
};
