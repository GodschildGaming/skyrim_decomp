// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; under reconstruction/thirdparty/scaleform, the string release follows StringHandle_d07300.h, the string layout GString.h, the counted string handle GFxMovieRoot_d4b510.h, the DocView pointer at 0x118 GFxEditTextCharacter_d91e00.h, the flag word at 0x160 GFxEditTextCharacter_d9c100.h and GFxEditTextCharacter_d9d220.h, the reference counting GFxASCharacter_d331d0.h, the allocation GRefCountNTSImpl_cf31f0.h, the weak reference GASMovieClipObject_d5b1e0.h, the object layout GASObject.h, the built-in table GASGlobalContext.h, the global context call GASObject_d10ff0.h, the byte argument SpriteScriptObjectd666b0_d666b0.h and the value layout GASFnCall_d0c7f0.h and GFxSprite_d62970.h; the heap's Free slot follows reconstruction/bsscaleform/GMemoryHeap.h; names and declarations from CommonLibSSE-NG and the CrashLogger PDB as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GString, GString::DataDesc, GString::DataDesc::GetCapacity, GString::DataDesc::refCount, capacity, data, GASGlobalContext::stringManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxCharacter, GFxASCharacter, GASObjectInterface, GASObjectInterface::unk08, GASObjectInterface::__proto__, GASObject, GASObject::Set__proto__, GASStringContext, GASStringContext::globalContext, GetEnvironment, GMemoryHeap, GMemoryHeap::AllocAutoHeap, a_size, GRefCountBaseGC, GRefCountBaseGC::unk08, GRefCountBaseGC::refCount, GRefCountBaseGC::unk18, GASObjectInterface_01 to GASObjectInterface_14, a_object, GASObject::Unk_03 to GASObject::Unk_08, GASObject::unk38, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASEnvironment, GASGlobalContext, GASStringManager, GASStringNode, GASValue, GASValue::~GASValue, GRefCountNTSImpl, GRefCountNTSImpl::GetWeakProxy, GWeakPtrProxy, GFxEditTextCharacter, Scaleform::Render::Text::DocView: CRASHLOGGER_PDB(59818@2026.10.24)
// GString::handleBits, GString::kFlagMask, GString::kCapacityMask, GString::GetDescriptor, GASString, GASString::node, GASStringNode::refCount, a_node, GASStringManager::Functiond0a130, GASStringManager::InternText, a_string, a_text: GUESS(low)
// GASObject::GASObject, GMemoryHeap::Slot01 to GMemoryHeap::Slot0D, GAllocInfo, GAllocInfo::statId, g_globalHeap3275ae0, a_block, a_owner, a_ptr: GUESS(low)
// a_info: GUESS(low); the third parameter follows GRefCountNTSImpl_cf31f0.h, CommonLibSSE-NG has an alignment there
// GRefCountBaseGC::AddRef, GRefCountBaseGC::Release, GRefCountBaseGC::ReleaseInternal, kCountMask, kAddRefMask, GASGlobalContext::Acquire, builtins, kBuiltin78, kBuiltinCount, GASEnvironment::stringContext, ByteArgd94160, ByteArgd94160::bits, a_bits, a_context, a_name, a_arg1, a_arg4: GUESS(low)
// GASValue::type, GASValue::kType0A, a_type, a_value: GUESS(low)
// WeakReferenced94160, WeakReferenced94160::proxy, TextScriptObjectd94160, TextScriptObjectd94160::character, TextScriptObjectd94160::unk70, a_character, kStat323, ScriptObjectRefd94160, ScriptObjectRefd94160::Adopt, ScriptObjectRefd94160::object: GUESS(low)
// GFxEditTextCharacter::Functiond93fc0, GFxEditTextCharacter::Functiond94160 (that both belong to this class is a guess too), a_environment, a_arg2, DocView::Functione4d600, DocView::Functione4de40, Obj170d93fc0: GUESS(low)
// flags160, GFxEditTextCharacter::HasFlag160Bit1, unk0B0, unk118, unk120, unk168, unk170, unk178, unk1A8, unk00, GRefCountNTSImpl::unk08, GRefCountNTSImpl::unk10, GFxCharacter::unk18, GRefCountBaseGC::unk14, GASValue::unk01, Slot00 to Slot34: GUESS(low)
// Adapted bodies: GString::~GString from StringHandle_d07300.h, GString::DataDesc::GetCapacity from CommonLibSSE-NG (src/RE/G/GString.cpp), the GASString constructor from GFxMovieRoot_d4b510.h, GRefCountBaseGC::AddRef and Release from GFxASCharacter_d331d0.h, TextScriptObjectd94160::operator new from GRefCountNTSImpl_cf31f0.h (all but the second under reconstruction/thirdparty/scaleform)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class GASEnvironment;
class GASObject;
class GFxASCharacter;
struct GWeakPtrProxy;

struct GAllocInfo
{
    std::uint32_t statId;  // 00
};

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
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
    virtual void Free(void* a_block);  // 0C
    virtual void Slot0D();
    virtual void* AllocAutoHeap(const void* a_owner, std::size_t a_size, const GAllocInfo* a_info);  // 0E
};

extern GMemoryHeap* g_globalHeap3275ae0;

// A counted string; the two low bits of the pointer are flags.
class GString
{
public:
    static constexpr std::uintptr_t kFlagMask = 3;
    static constexpr std::uint64_t  kCapacityMask = 0x7FFFFFFFFFFFFFFF;

    struct DataDesc
    {
        std::uint64_t GetCapacity() const { return capacity & kCapacityMask; }

        std::uint64_t capacity;  // 00
        // volatile: the count is changed by locked instructions, whose intrinsic takes a volatile long
        volatile long refCount;  // 08
        char data[4];            // 0C
    };
    static_assert(offsetof(DataDesc, data) == 0xC, "GString::DataDesc::data offset");

    ~GString()
    {
        DataDesc* desc = GetDescriptor();
        // Locked decrement, as in StringHandle_d07300.h; the last owner frees the block.
        if (_InterlockedExchangeAdd(&desc->refCount, -1) == 1) {
            g_globalHeap3275ae0->Free(desc);
        }
    }

    DataDesc* GetDescriptor() const { return reinterpret_cast<DataDesc*>(handleBits & ~kFlagMask); }

    std::uintptr_t handleBits;  // 00
};

// One interned string.
struct GASStringNode
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};

// A counted handle to an interned string.
class GASString
{
public:
    explicit GASString(GASStringNode* a_node) : node(a_node) { ++node->refCount; }
    ~GASString();  // declared only

    GASStringNode* node;  // 00
};

class GASStringManager
{
public:
    // Passes the characters and the masked capacity of a string to the callee and returns a handle to the node it gives back.
    // guess: this interns the string.
    GASString InternText(const GString& a_string)
    {
        return GASString(Functiond0a130(a_string.GetDescriptor()->data, a_string.GetDescriptor()->GetCapacity()));
    }

    GASStringNode* Functiond0a130(const char* a_text, std::uint64_t a_arg2);  // callee at 0xd0a130
};

class GASGlobalContext
{
public:
    enum : std::size_t
    {
        kBuiltin78 = 78,
        kBuiltinCount = 0x9D
    };

    void* Acquire();  // callee at 0xd27aa0

    std::uint8_t      unk00[0x10];              // 000
    GASString         builtins[kBuiltinCount];  // 010
    GASStringManager* stringManager;            // 4F8
};
static_assert(offsetof(GASGlobalContext, stringManager) == 0x4F8, "GASGlobalContext::stringManager offset");

class GASStringContext
{
public:
    GASGlobalContext* globalContext;  // 00
};

class GASValue
{
public:
    static constexpr std::uint8_t kType0A = 0x0A;

    explicit GASValue(std::uint8_t a_type) : type(a_type) {}
    ~GASValue();  // callee at 0xd0be30

    std::uint8_t type;         // 00
    std::uint8_t unk01[0x1F];  // 01
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

class GASEnvironment
{
public:
    std::uint8_t     unk00[0xF0];    // 00
    GASStringContext stringContext;  // F0
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "GASEnvironment::stringContext offset");

class GRefCountNTSImpl
{
public:
    virtual ~GRefCountNTSImpl();

    GWeakPtrProxy* GetWeakProxy();  // callee at 0xcf31f0

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// The collected reference count base: the count keeps flag bits above its low 26 bits.
class GRefCountBaseGC
{
public:
    static constexpr std::uint32_t kCountMask = 0x3FFFFFF;
    static constexpr std::uint32_t kAddRefMask = 0x8FFFFFFF;

    virtual void Slot00();
    virtual void Slot01();
    virtual ~GRefCountBaseGC();

    void AddRef() { refCount = (refCount + 1) & kAddRefMask; }
    void Release()
    {
        if (refCount & kCountMask) {
            --refCount;
            ReleaseInternal();
        }
    }
    void ReleaseInternal();  // callee at 0xcf6c80

    void*         unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(GRefCountBaseGC) == 0x20, "GRefCountBaseGC size");

struct ByteArgd94160
{
    explicit ByteArgd94160(std::uint8_t a_bits) : bits(a_bits) {}

    std::uint8_t bits;  // 00
};

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();                 // 00
    virtual void GASObjectInterface_01();          // 01
    virtual void GASObjectInterface_02();          // 02
    virtual void GASObjectInterface_03();          // 03
    virtual void GASObjectInterface_04();          // 04
    virtual void GASObjectInterface_05();          // 05
    virtual void GASObjectInterface_06();          // 06
    virtual void GASObjectInterface_07();          // 07
    virtual void GASObjectInterface_08();          // 08
    virtual void GASObjectInterface_09();          // 09
    virtual void GASObjectInterface_0A(GASStringContext* a_context, const GASString& a_name, const GASValue& a_value,
        const ByteArgd94160& a_arg4);              // 0A
    virtual void GASObjectInterface_0B();          // 0B
    virtual void GASObjectInterface_0C();          // 0C
    virtual void Set__proto__(GASStringContext* a_context, GASObject* a_object);  // 0D
    virtual void GASObjectInterface_0E();          // 0E
    virtual void GASObjectInterface_0F();          // 0F
    virtual void GASObjectInterface_10();          // 10
    virtual void GASObjectInterface_11();          // 11
    virtual void GASObjectInterface_12();          // 12
    virtual void GASObjectInterface_13();          // 13
    virtual void GASObjectInterface_14();          // 14

    std::uint64_t unk08;      // 08
    GASObject*    __proto__;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

class GASObject : public GRefCountBaseGC, public GASObjectInterface
{
public:
    explicit GASObject(void* a_arg1);  // callee at 0xd10ed0
    ~GASObject() override;

    // While no prototype is set, first calls slot 0x0A with built-in table entry 78, a value of type 0x0A and a byte 3;
    // then counts the new object, releases the old one and stores the new one.
    // guess: that this inlined code is Set__proto__.
    void Set__proto__(GASStringContext* a_context, GASObject* a_object) override
    {
        if (!__proto__) {
            GASObjectInterface_0A(a_context, a_context->globalContext->builtins[GASGlobalContext::kBuiltin78],
                GASValue(GASValue::kType0A), ByteArgd94160(3));
        }
        if (a_object) {
            a_object->AddRef();
        }
        if (__proto__) {
            __proto__->Release();
        }
        __proto__ = a_object;
    }

    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08

    std::uint64_t unk38[0x6];  // 38
};
static_assert(sizeof(GASObject) == 0x68, "GASObject size");

class GFxCharacter : public GRefCountNTSImpl
{
public:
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
    // The slot 0xd94160 calls; 0xd94da0 calls slot 0x1B, a different one that also returns an environment.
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
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();

    std::uint8_t unk18[0x80];  // 18
};
static_assert(sizeof(GFxCharacter) == 0x98, "GFxCharacter size");

class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual GASGlobalContext* Slot34();  // 34
};
static_assert(sizeof(GFxASCharacter) == 0xB0, "GFxASCharacter part size");

// Holds the weak proxy of a character.
class WeakReferenced94160
{
public:
    explicit WeakReferenced94160(GFxASCharacter* a_character) : proxy(a_character->GetWeakProxy()) {}
    ~WeakReferenced94160();  // declared only

    GWeakPtrProxy* proxy;  // 00
};

// A script object that holds a weak proxy of a character.
class TextScriptObjectd94160 : public GASObject
{
public:
    // the ActionScript memory statistics group (kGFxStatMV_ActionScript_Mem in CommonLibSSE-NG)
    static constexpr std::uint32_t kStat323 = 323;

    explicit TextScriptObjectd94160(GFxASCharacter* a_character) :
        GASObject(a_character->Slot34()->Acquire()),
        character(a_character)
    {
        GASStringContext* context = &a_character->GetEnvironment()->stringContext;
        Set__proto__(context, a_character->__proto__);
        unk70 = 0;
    }
    ~TextScriptObjectd94160() override;

    // noexcept because the heap can come back empty: the caller tests the block before building the object in it.
    static void* operator new(std::size_t a_size, const void* a_owner) noexcept
    {
        GAllocInfo info;
        info.statId = kStat323;
        return g_globalHeap3275ae0->AllocAutoHeap(a_owner, a_size, &info);
    }
    static void operator delete(void*, const void*) noexcept {}
    static void operator delete(void* a_ptr);  // declared only

    WeakReferenced94160 character;  // 68
    std::uint64_t       unk70;      // 70
};
static_assert(sizeof(TextScriptObjectd94160) == 0x78, "TextScriptObjectd94160 size");

// Holds one reference to a script object.
class ScriptObjectRefd94160
{
public:
    // Releases the old object, then stores the new pointer without counting it.
    void Adopt(TextScriptObjectd94160* a_object)
    {
        if (object) {
            object->Release();
        }
        object = a_object;
    }

    TextScriptObjectd94160* object;  // 00
};

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            // The object at 0x118; both callees fill in the string they return.
            class DocView
            {
            public:
                GString Functione4d600();  // callee at 0xe4d600
                GString Functione4de40();  // callee at 0xe4de40
            };
        }
    }
}

// Only its first qword is read.
struct Obj170d93fc0
{
    std::uint64_t unk00;  // 00
};

class GFxEditTextCharacter : public GFxASCharacter
{
public:
    GASString               Functiond93fc0(GASEnvironment* a_environment, bool a_arg2);  // compared: 0xd93fc0
    TextScriptObjectd94160* Functiond94160();                                            // compared: 0xd94160

    bool HasFlag160Bit1() const { return ((flags160 >> 1) & 1) != 0; }

    std::uint8_t                      unk0B0[0x68];  // 0B0
    Scaleform::Render::Text::DocView* unk118;        // 118
    std::uint8_t                      unk120[0x40];  // 120
    std::uint16_t                     flags160;      // 160
    GString                           unk168;        // 168
    Obj170d93fc0*                     unk170;        // 170
    std::uint8_t                      unk178[0x30];  // 178
    ScriptObjectRefd94160             unk1A8;        // 1A8
};
static_assert(offsetof(GFxEditTextCharacter, unk118) == 0x118, "GFxEditTextCharacter::unk118 offset");
static_assert(offsetof(GFxEditTextCharacter, flags160) == 0x160, "GFxEditTextCharacter::flags160 offset");
static_assert(offsetof(GFxEditTextCharacter, unk168) == 0x168, "GFxEditTextCharacter::unk168 offset");
static_assert(offsetof(GFxEditTextCharacter, unk170) == 0x170, "GFxEditTextCharacter::unk170 offset");
static_assert(offsetof(GFxEditTextCharacter, unk1A8) == 0x1A8, "GFxEditTextCharacter::unk1A8 offset");
