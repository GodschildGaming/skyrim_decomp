// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; through bscore/AutoMemContext.h, sibling decompilation code and sibling symbol-file names; the pinned image listing).
// Code origin: adapted from skyrim/interface/MainMenu_95cf10.h and .cpp of pull request 4082 at 94f73a4b0a, same contributor, MIT; the conditions around the call are written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GFxValue and FxResponseArgs, from skyrim/interface/MainMenu_95cf10.h of pull request 4082 at 94f73a4b0a, same contributor, MIT, which shaped them like unmapped/support/DialogueMenu_92af00.h; FxResponseArgs::Add, after FxResponseArgs::Add (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/F/FxResponseArgs.h:29, MIT)
// MainMenu, FxResponseArgsBase, FxResponseArgs: EXE_RTTI STANDIN; only the members the compared code uses are declared
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::ObjectAddRef, GFxValue::ObjectInterface::ObjectRelease, GFxValue::GFxValue, GFxValue::~GFxValue, GFxValue::operator=, _objectInterface, _type, _value, kString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// FxResponseArgs::FxResponseArgs, FxResponseArgs::Add, _values, _index, FxDelegate, FxDelegate::Invoke, GFxMovieView, FxDelegateArgs, MainMenu::uiMovie, a_movieView, a_methodName, a_args, a_rhs, a_val: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GPtr, GPtr::get, GPtr::_ptr, Setting, Setting::Data, Setting::~Setting, Setting::data, Setting::name, Setting::Data::s: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// UISaveLoadManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// UISaveLoadManager::Function990c40: GUESS(low); named and typed as in the merged unit bsscript/ConsoleFunctions_375220.h
// g_saveLoadManager3223e60, g_uiSaveLoadManager31e0140: GUESS(low); named as in the merged unit bsscript/ConsoleFunctions_375220.h
// MainMenu::Function958de0, kMemoryContext, kManagedBitIndex, TestValueBit, a_word, a_bit, a_owner, a_object, unk00, unk0C, g_mainMenu3258220, g_textSetting20ae3e8, g_methodName197bac8, context, responseArgs: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there; BGSSaveLoadManager: from skyrim_shared/saveload/BGSSaveLoadManager_623410.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/saveload/BGSSaveLoadManager_623410.h"

class FxDelegateArgs;
class GFxMovieView;

// Reads one bit of a flag word.
inline bool TestValueBit(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1u) != 0;
}

// A script value; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectAddRef(GFxValue* a_owner, void* a_object);   // callee at 0xcf6830
        void ObjectRelease(GFxValue* a_owner, void* a_object);  // callee at 0xcf6890
    };

    static constexpr std::uint32_t kString = 4;
    static constexpr std::uint32_t kManagedBitIndex = 6;

    GFxValue();  // callee at 0x575550

    // Wraps a text without copying it.
    GFxValue(const char* a_rhs) :
        _objectInterface(nullptr),
        _type(kString),
        _value(const_cast<char*>(a_rhs))
    {
    }

    // Gives back the reference of a managed value.
    ~GFxValue()
    {
        if (TestValueBit(_type, kManagedBitIndex)) {
            _objectInterface->ObjectRelease(this, _value);
        }
    }

    // Gives back the old reference, copies the value and takes a new reference when it is managed.
    GFxValue& operator=(const GFxValue& a_rhs)
    {
        if (TestValueBit(_type, kManagedBitIndex)) {
            _objectInterface->ObjectRelease(this, _value);
            _objectInterface = nullptr;
        }
        _type = a_rhs._type;
        _value = a_rhs._value;
        if (TestValueBit(_type, kManagedBitIndex)) {
            _objectInterface = a_rhs._objectInterface;
            _objectInterface->ObjectAddRef(this, _value);
        }
        return *this;
    }

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    std::uint32_t    unk0C;             // 0C
    void*            _value;            // 10
};
static_assert(offsetof(GFxValue, _type) == 0x08, "GFxValue::_type offset");
static_assert(offsetof(GFxValue, _value) == 0x10, "GFxValue::_value offset");
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class FxResponseArgsBase
{
public:
    // Lets the argument list be destroyed through its base.
    virtual ~FxResponseArgsBase() {}
};

// The argument list handed to the movie: value 0 is reserved for the response data, the added values follow.
template <std::uint32_t SIZE>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    // Starts with only the reserved value.
    FxResponseArgs() :
        _index(1)
    {
    }

    // Appends a value while there is room.
    void Add(const GFxValue& a_val)
    {
        if (_index <= SIZE) {
            _values[_index++] = a_val;
        }
    }

    GFxValue      _values[SIZE + 1];  // 08
    std::uint32_t _index;             // 08 + 0x18 * (SIZE + 1)
};
static_assert(sizeof(FxResponseArgs<1>) == 0x40, "FxResponseArgs<1> size");

namespace FxDelegate
{
void Invoke(GFxMovieView* a_movieView, const char* a_methodName, FxResponseArgsBase& a_args);  // callee at 0x117a9d0
}

class Setting
{
public:
    union Data
    {
        char* s;
    };

    virtual ~Setting();

    Data  data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

// The reference-counted pointer the menus keep their movie in; only the plain read is declared.
template <class T>
class GPtr
{
public:
    // Reads the stored pointer.
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};

class UISaveLoadManager
{
public:
    bool Function990c40();  // callee at 0x990c40
};

class MainMenu
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x46;

    static void Function958de0(const FxDelegateArgs&);  // compared: 0x958de0

    std::uint8_t       unk00[0x10];  // 00
    GPtr<GFxMovieView> uiMovie;      // 10
};
static_assert(offsetof(MainMenu, uiMovie) == 0x10, "MainMenu::uiMovie offset");

extern MainMenu*           g_mainMenu3258220;
extern BGSSaveLoadManager* g_saveLoadManager3223e60;
extern UISaveLoadManager*  g_uiSaveLoadManager31e0140;
extern Setting             g_textSetting20ae3e8;
extern const char          g_methodName197bac8[];
