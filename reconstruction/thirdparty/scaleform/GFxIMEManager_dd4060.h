// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and two community function bodies).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled below. The array growth is adapted, see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASFnCall, GFxIMEManager, GFxMovieRoot, GFxMovieRoot::timeline, GASValue, GASEnvironment, GASEnvironment::globalContext, GASGlobalContext, GASStringManager, GASStringBuiltinManager::stringManager, GASStringNode, GASStringNode::ReleaseNode, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore, GRefCountNTSImpl, GRefCountNTSImpl::AddRef, _refCount, GFxSprite, GFxSprite::GetEnvironment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxIMEManager::OnSwitchLanguage, GFxIMEManager::OnSetSupportedLanguages, GFxIMEManager::OnSetSupportedIMEs, GFxIMEManager::OnSetCurrentInputLanguage, GFxIMEManager::OnSetIMEName, GFxIMEManager::OnSetConversionStatus: GUESS(low); named after the ActionScript event that the queued function sends
// SendSwitchLanguage, SendSetSupportedLanguages, SendSetSupportedIMEs, SendSetCurrentInputLanguage, SendSetIMEName, SendSetConversionStatus: GUESS(low) STANDIN; the queued functions, named after the same events
// GASString, GASStringManager::CreateStringNode, GASValue::GASValue, GASValueArray, GASValueArray::PushBack, Resize, a_heapOwner, a_newSize, a_value, a_node, a_text, node, refCount, string, type, kString, kUndefined, data, size, capacity, a_rhs, a_first, a_count, a_newCapacity, DestructBackward, ResizeWithEmptyValues, Reserve, Function, element, oldSize, newCapacity, desc: GUESS(low)
// MovieActionQueue, AddAction, a_priority, QueuedAction, SetNativeCall, NativeFunction, kNativeCall, kIMEPriority, queuedActions, character, scriptActions, function, arguments, a_character, a_function, a_arguments: GUESS(low) STANDIN
// GPtr, Set, object, a_object, ActiveMovieHolder, m_activeMovieHolder, movie, refObj, QueueCall, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, unk00, unk08, unk10, unk20, unk60, entry, holder, a_call: GUESS(low)
// Adapted bodies: GASValueArray::Reserve follows the project's Arrayd50560::Reserve (thirdparty/scaleform/Arrayd50560.cpp), itself adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); GASValueArray::Resize and DestructBackward follow the project's ValueArrayd65850 (thirdparty/scaleform/ValueArrayd65850_d65850.h, CC0-1.0); GRefCountNTSImpl::AddRef has the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5 (MIT).
// GASValue and GASGlobalContext are partial views; GASPrototype_db89d0.h has others and uses the shared GASString.h, while this header has its own GASString with inline counting; no unit uses both. The class name GASGlobalContext is in both sources that the two headers name. stringManager is a member of the GASStringBuiltinManager base there; the view here folds that base into GASGlobalContext.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../unmapped/support/FreeFunction_cff340.h"
#include "../../unmapped/support/FreeFunction_e81170.h"

// Reference count without locking.
class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // 00

protected:
    // volatile: declared volatile in the community GRefCountImplCore.
    volatile std::uint32_t _refCount;  // 08
};

class GRefCountNTSImpl : public GRefCountImplCore
{
public:
    void AddRef() { ++_refCount; }
    void Release();  // callee at 0xcf3270
};

// Owning pointer to a counted object.
template <class T>
class GPtr
{
public:
    // Takes a reference to the new object and gives up the old one.
    void Set(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_object;
    }

private:
    T* object;  // 00
};

// One interned ActionScript string.
class GASStringNode
{
public:
    void AddRef() { ++refCount; }

    // The last owner hands the node back to its manager.
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

private:
    void ReleaseNode();  // callee at 0xd0a7e0

    std::uint8_t unk00[0x10];
    std::uint32_t refCount;  // 10
};

class GASStringManager
{
public:
    GASStringNode* CreateStringNode(const char* a_text);  // callee at 0xd09c80
};

// Counted handle to an interned string.
struct GASString
{
    explicit GASString(GASStringNode* a_node) : node(a_node) { node->AddRef(); }
    ~GASString() { node->Release(); }

    GASStringNode* node;  // 00
};

// A script value; only the string form is needed here.
class GASValue
{
public:
    GASValue() : type(kUndefined) {}
    explicit GASValue(const GASString& a_value) : type(kString), string(a_value.node) { string->AddRef(); }
    GASValue(const GASValue& a_value);  // callee at 0xd0b700
    ~GASValue();                        // callee at 0xd0be30
    GASValue& operator=(const GASValue& a_rhs);  // callee at 0xd0be80

private:
    static constexpr std::uint8_t kUndefined = 0;
    static constexpr std::uint8_t kString = 5;

    std::uint8_t   type;         // 00
    GASStringNode* string;       // 08
    std::uint8_t   unk10[0x10];  // 10
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// Growable array of script values. Its noinline methods are not compared in this unit: the image keeps each at its own
// address, and 0xd50560 (Reserve) and 0xd65850 (Resize) are matched in units of their own. The bodies stand here because
// the callers depend on them (the destructor and the assignment are not compared anywhere yet): with Reserve only declared, none of the six functions of this unit matches.
class GASValueArray
{
public:
    GASValueArray() : data(nullptr), size(0), capacity(0) {}

    // noinline: own body at its own RVA 0xd3f180; the image calls it from OnSetConversionStatus
    __declspec(noinline) ~GASValueArray()
    {
        DestructBackward(data, size);
        g_globalHeapcff340->Free(data);
    }

    // Takes copies of all values of the other array.
    // noinline: own body at its own RVA 0xd5afc0; the image calls it from OnSetConversionStatus
    __declspec(noinline) GASValueArray& operator=(const GASValueArray& a_rhs)
    {
        ResizeWithEmptyValues(a_rhs.size);
        for (std::size_t i = 0; i < size; ++i) {
            data[i] = a_rhs.data[i];
        }
        return *this;
    }

    // Adds a copy of the value at the end.
    void PushBack(const GASValue& a_value)
    {
        Resize(this, size + 1);
        new (&data[size - 1]) GASValue(a_value);
    }

private:
    // Destroys a run of values from the last one back to the first.
    static void DestructBackward(GASValue* a_first, std::size_t a_count)
    {
        GASValue* element = a_first + a_count - 1;
        for (std::size_t i = 0; i < a_count; ++i, --element) {
            element->~GASValue();
        }
    }

    // Sets the element count and gives every added element an empty value.
    void ResizeWithEmptyValues(std::size_t a_newSize)
    {
        const std::size_t oldSize = size;
        Resize(this, a_newSize);
        if (a_newSize > oldSize) {
            GASValue* element = data + oldSize;
            for (std::size_t i = 0; i < a_newSize - oldSize; ++i, ++element) {
                new (element) GASValue();
            }
        }
    }

    // Sets the element count, destroying removed values and adjusting the storage.
    // noinline: own body at its own RVA 0xd65850, matched in ValueArrayd65850_d65850.cpp; the image calls it from OnSetConversionStatus
    __declspec(noinline) void Resize(const void* a_heapOwner, std::size_t a_newSize)
    {
        const std::size_t oldSize = size;
        if (a_newSize < oldSize) {
            DestructBackward(data + a_newSize, oldSize - a_newSize);
            if (a_newSize < (capacity >> 1)) {
                Reserve(a_heapOwner, a_newSize);
            }
        } else if (a_newSize >= capacity) {
            Reserve(a_heapOwner, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    // Frees the storage for a zero capacity; otherwise rounds up to four elements and allocates.
    // noinline: own body at its own RVA 0xd50560, matched in Arrayd50560.cpp; the image calls it out of line from Resize
    __declspec(noinline) void Reserve(const void* a_heapOwner, std::size_t a_newCapacity)
    {
        if (a_newCapacity == 0) {
            if (data) {
                g_globalHeapcff340->Free(data);
                data = nullptr;
            }
            capacity = 0;
        } else {
            const std::size_t newCapacity = (a_newCapacity + 3) / 4 * 4;
            if (data) {
                data = reinterpret_cast<GASValue*>(g_globalHeapcff340->Realloc(data, sizeof(GASValue) * newCapacity));
            } else {
                AllocDesc_e81170 desc{2};
                data = reinterpret_cast<GASValue*>(g_globalHeapcff340->Alloc(sizeof(GASValue) * newCapacity, &desc));
            }
            capacity = newCapacity;
        }
    }

    GASValue*    data;      // 00
    std::int64_t size;      // 08, signed: a guess from the shape of the code that clears it
    std::size_t  capacity;  // 10
};

class GASGlobalContext
{
public:
    std::uint8_t      unk00[0x4F8];
    GASStringManager* stringManager;  // 4F8
};

class GASEnvironment
{
public:
    std::uint8_t      unk00[0xF0];
    GASGlobalContext* globalContext;  // F0
};

class GFxSprite : public GRefCountNTSImpl
{
public:
    virtual void            Slot01();          // 01
    virtual void            Slot02();          // 02
    virtual void            Slot03();          // 03
    virtual void            Slot04();          // 04
    virtual void            Slot05();          // 05
    virtual void            Slot06();          // 06
    virtual void            Slot07();          // 07
    virtual void            Slot08();          // 08
    virtual void            Slot09();          // 09
    virtual void            Slot0A();          // 0A
    virtual void            Slot0B();          // 0B
    virtual void            Slot0C();          // 0C
    virtual void            Slot0D();          // 0D
    virtual void            Slot0E();          // 0E
    virtual void            Slot0F();          // 0F
    virtual void            Slot10();          // 10
    virtual void            Slot11();          // 11
    virtual void            Slot12();          // 12
    virtual void            Slot13();          // 13
    virtual void            Slot14();          // 14
    virtual void            Slot15();          // 15
    virtual void            Slot16();          // 16
    virtual void            Slot17();          // 17
    virtual void            Slot18();          // 18
    virtual void            Slot19();          // 19
    virtual void            Slot1A();          // 1A
    virtual void            Slot1B();          // 1B
    virtual GASEnvironment* GetEnvironment();  // 1C
};

// The call record a queued C++ function receives.
class GASFnCall;
using NativeFunction = void (*)(const GASFnCall&);

// One waiting action of a movie: either a script buffer or a C++ function with its arguments.
class QueuedAction
{
public:
    // Turns the entry into a call of a C++ function on behalf of a character.
    void SetNativeCall(GFxSprite* a_character, NativeFunction a_function, const GASValueArray* a_arguments)
    {
        type = kNativeCall;
        character.Set(a_character);
        scriptActions.Set(nullptr);
        function = a_function;
        if (a_arguments) {
            arguments = *a_arguments;
        }
    }

private:
    static constexpr std::uint32_t kNativeCall = 4;

    std::uint8_t           unk00[0x8];
    std::uint32_t          type;           // 08
    GPtr<GFxSprite>        character;      // 10
    GPtr<GRefCountNTSImpl> scriptActions;  // 18
    std::uint8_t           unk20[0x28];
    NativeFunction         function;   // 48
    GASValueArray          arguments;  // 50
};

// Actions wait here, sorted by priority, until the movie runs them.
class MovieActionQueue
{
public:
    static constexpr int kIMEPriority = 4;

    QueuedAction* AddAction(int a_priority);  // callee at 0xd4aca0
};

class GFxMovieRoot
{
public:
    std::uint8_t     unk00[0x58];
    GFxSprite*       timeline;  // 58
    std::uint8_t     unk60[0x24B0];
    MovieActionQueue queuedActions;  // 2510
};
static_assert(offsetof(GFxMovieRoot, queuedActions) == 0x2510, "GFxMovieRoot::queuedActions offset");

struct ActiveMovieHolder
{
    GFxMovieRoot* movie;   // 00
    void*         refObj;  // 08
};

// The functions that run later and send the event to the script side.
void SendSwitchLanguage(const GASFnCall& a_call);  // 0xdd5a40
void SendSetSupportedLanguages(const GASFnCall& a_call);  // 0xdd59d0
void SendSetSupportedIMEs(const GASFnCall& a_call);  // 0xdd5960
void SendSetCurrentInputLanguage(const GASFnCall& a_call);  // 0xdd5880
void SendSetIMEName(const GASFnCall& a_call);  // 0xdd58f0
void SendSetConversionStatus(const GASFnCall& a_call);  // 0xdd5810

// Tells the active movie about changes in the input method editor.
class GFxIMEManager
{
public:
    virtual ~GFxIMEManager();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void OnSwitchLanguage(const char* a_text);  // 07
    virtual void OnSetSupportedLanguages(const char* a_text);  // 08
    virtual void OnSetSupportedIMEs(const char* a_text);  // 09
    virtual void OnSetCurrentInputLanguage(const char* a_text);  // 0A
    virtual void OnSetIMEName(const char* a_text);  // 0B
    virtual void OnSetConversionStatus(const char* a_text);  // 0C

private:
    // Queues a C++ function on the active movie, with the text as its only argument.
    template <NativeFunction Function>
    void QueueCall(const char* a_text)
    {
        ActiveMovieHolder* holder = m_activeMovieHolder;
        GASValueArray arguments;
        if (holder->movie) {
            GASString string(holder->movie->timeline->GetEnvironment()->globalContext->stringManager->CreateStringNode(a_text));
            arguments.PushBack(GASValue(string));
            QueuedAction* entry = holder->movie->queuedActions.AddAction(MovieActionQueue::kIMEPriority);
            entry->SetNativeCall(holder->movie->timeline, Function, &arguments);
        }
    }

    std::uint8_t       unk08[0x10];
    ActiveMovieHolder* m_activeMovieHolder;  // 18
};
