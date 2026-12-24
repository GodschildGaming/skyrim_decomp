// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObject, GASObjectInterface, GASStringContext, GASGlobalContext, GRefCountBaseGC, Unk_00, Unk_01, refCount, globalContext, Set__proto__, __proto__: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASValue, GASPrototypeBase: CRASHLOGGER_PDB(59818@2026.10.24)
// GASAsBroadcasterProto, GASAsBroadcasterObject, GASKeyProto, GASKeyObject, GASMouseProto, GASMouseObject, GASSelectionProto, GASSelectionObject, GASImeProto, GASImeObject: GUESS(medium) OBSERVED STANDIN; the script class is the one whose functions the table in the image names; the image keeps no type names for these tables
// functions1a34660, functions1a35510, functions1a35b30, functions1a36660, functions1a38250: GUESS(low) STANDIN
// GASPrototype, Init, AddFunctions, StoreMember, ScriptFunctionHandle, ScriptMemberFlags, NamedFunction, AddRef, Release, OnReleased, protoName, function, frame, flags, constructor, unk20, storage, kUnset, kCountMask, kKeptByAddRef, kDontEnum, kDontDelete: GUESS(low) STANDIN
// name, type, unk000, unk08, unk18, unk38, unkA0, a_context, a_object, a_prototype, a_constructor, a_this, a_functions, a_flags, a_type, a_name, a_value: GUESS(low) STANDIN
// The guessed names describe what the code does; GASPrototype and the Proto suffix follow the CrashLogger PDB names of this family (GASPrototypeBase, GASArrayProto). kDontEnum and kDontDelete are the property attributes of the ECMAScript 3 standard.
// GASObject, GASObjectInterface, GRefCountBaseGC and GASGlobalContext are partial views: other members and virtual functions are left out.
// The shared GASObject.h is not used: it declares no constructor, and the prototypes need the one at 0xd10ff0.
#pragma once

#include <cstdint>

#include "GASString.h"

class GASObject;
class GASValue;

class GASGlobalContext
{
public:
    std::uint8_t unk000[0x280];  // 000
    GASString    protoName;      // 280
};

class GASStringContext
{
public:
    GASGlobalContext* globalContext;  // 00
};

// How a member of a script object may be used.
class ScriptMemberFlags
{
public:
    enum : std::uint8_t
    {
        kDontEnum = 1,
        kDontDelete = 2
    };

    explicit ScriptMemberFlags(std::uint8_t a_flags) : flags(a_flags) {}

    std::uint8_t flags;  // 00
};

// A script value; only its type is written here.
class GASValue
{
public:
    enum Type : std::uint8_t
    {
        kUnset = 10
    };

    explicit GASValue(Type a_type) : type(a_type) {}
    ~GASValue();  // callee at 0xd0be30

    Type          type;         // 00
    std::uint64_t storage[3];  // 08
};

// The counted base of the script objects. The top bits of the count are the collector's state.
class GRefCountBaseGC
{
public:
    enum : std::uint32_t
    {
        kCountMask = 0x3FFFFFF,
        kKeptByAddRef = 0x8FFFFFFF
    };

    virtual void Unk_00();       // 00
    virtual void Unk_01();       // 01
    virtual ~GRefCountBaseGC();  // 02

    void AddRef() { refCount = (refCount + 1) & kKeptByAddRef; }

    void Release()
    {
        if (refCount & kCountMask) {
            --refCount;
            OnReleased();
        }
    }

    void OnReleased();  // callee at 0xcf6c80

    void*         unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint64_t unk18;     // 18
};

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();  // 00

    void StoreMember(GASStringContext* a_context, const GASString& a_name, const GASValue& a_value, const ScriptMemberFlags& a_flags);  // callee at 0xd14300

    // Sets the prototype; an object that had none also gets the member that scripts read it by.
    void Set__proto__(GASStringContext* a_context, GASObject* a_object);

    std::uint64_t unk08;      // 08
    GASObject*    __proto__;  // 10
};

class GASObject : public GRefCountBaseGC, public GASObjectInterface
{
public:
    explicit GASObject(GASStringContext* a_context);  // callee at 0xd10ff0

    std::uint64_t unk38[6];  // 38
};
static_assert(sizeof(GASObject) == 0x68, "GASObject size");

inline void GASObjectInterface::Set__proto__(GASStringContext* a_context, GASObject* a_object)
{
    if (!__proto__) {
        StoreMember(a_context, a_context->globalContext->protoName, GASValue(GASValue::kUnset),
            ScriptMemberFlags(ScriptMemberFlags::kDontEnum | ScriptMemberFlags::kDontDelete));
    }
    if (a_object) {
        a_object->AddRef();
    }
    if (__proto__) {
        __proto__->Release();
    }
    __proto__ = a_object;
}

// A reference to a script function and the frame it runs in.
class ScriptFunctionHandle
{
public:
    ScriptFunctionHandle()
    {
        flags = 0;
        function = nullptr;
        frame = nullptr;
    }

    void*        function;  // 00
    void*        frame;     // 08
    std::uint8_t flags;     // 10
};

// A member function with the name that scripts use for it. A table of them ends with a null name.
struct NamedFunction
{
    const char* name;    // 00
    void (*function)();  // 08
};

// What a prototype object holds besides the object itself.
class GASPrototypeBase
{
public:
    GASPrototypeBase() : unkA0(0) {}
    virtual ~GASPrototypeBase();

    void Init(GASObject* a_this, GASStringContext* a_context, const ScriptFunctionHandle& a_constructor);  // callee at 0xd13210
    void AddFunctions(GASObject* a_this, GASStringContext* a_context, const NamedFunction* a_functions, const ScriptMemberFlags& a_flags);  // callee at 0xd13360

    ScriptFunctionHandle constructor;  // 08
    ScriptFunctionHandle unk20;        // 20
    void*                unkA0;        // 38, at A0 of the complete object
};

// Makes a prototype object out of a script class.
template <class T>
class GASPrototype : public T, public GASPrototypeBase
{
public:
    GASPrototype(GASStringContext* a_context, GASObject* a_prototype, const ScriptFunctionHandle& a_constructor) :
        T(a_context, a_prototype)
    {
        Init(this, a_context, a_constructor);
    }
};

class GASAsBroadcasterObject : public GASObject
{
public:
    GASAsBroadcasterObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        Set__proto__(a_context, a_prototype);
    }
};

class GASAsBroadcasterProto : public GASPrototype<GASAsBroadcasterObject>
{
public:
    GASAsBroadcasterProto(GASStringContext* a_context, GASObject* a_prototype, const ScriptFunctionHandle& a_constructor);

    // The functions that scripts call.
    static const NamedFunction functions1a34660[];
};

class GASKeyObject : public GASObject
{
public:
    GASKeyObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        Set__proto__(a_context, a_prototype);
    }
};

class GASKeyProto : public GASPrototype<GASKeyObject>
{
public:
    GASKeyProto(GASStringContext* a_context, GASObject* a_prototype, const ScriptFunctionHandle& a_constructor);

    // The functions that scripts call.
    static const NamedFunction functions1a35510[];
};

class GASMouseObject : public GASObject
{
public:
    GASMouseObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        Set__proto__(a_context, a_prototype);
    }
};

class GASMouseProto : public GASPrototype<GASMouseObject>
{
public:
    GASMouseProto(GASStringContext* a_context, GASObject* a_prototype, const ScriptFunctionHandle& a_constructor);

    // The functions that scripts call.
    static const NamedFunction functions1a35b30[];
};

class GASSelectionObject : public GASObject
{
public:
    GASSelectionObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        Set__proto__(a_context, a_prototype);
    }
};

class GASSelectionProto : public GASPrototype<GASSelectionObject>
{
public:
    GASSelectionProto(GASStringContext* a_context, GASObject* a_prototype, const ScriptFunctionHandle& a_constructor);

    // The functions that scripts call.
    static const NamedFunction functions1a36660[];
};

class GASImeObject : public GASObject
{
public:
    GASImeObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        Set__proto__(a_context, a_prototype);
    }
};

class GASImeProto : public GASPrototype<GASImeObject>
{
public:
    GASImeProto(GASStringContext* a_context, GASObject* a_prototype, const ScriptFunctionHandle& a_constructor);

    // The functions that scripts call.
    static const NamedFunction functions1a38250[];
};
