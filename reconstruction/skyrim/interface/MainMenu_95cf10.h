// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the value and argument-list bodies follow the merged DialogueMenu::ShowDialogueText unit unmapped/support/DialogueMenu_92af00.h, FxResponseArgs::Add follows CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GFxValue and FxResponseArgs, shaped like the stand-ins in unmapped/support/DialogueMenu_92af00.h; FxResponseArgs::Add, after FxResponseArgs::Add (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/F/FxResponseArgs.h:29, MIT)
// MainMenu, FxResponseArgsBase, FxResponseArgs: EXE_RTTI STANDIN; only the members the compared code uses are declared
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::ObjectAddRef, GFxValue::ObjectInterface::ObjectRelease, GFxValue::GFxValue, GFxValue::~GFxValue, GFxValue::operator=, _objectInterface, _type, _value, kString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// FxResponseArgs::FxResponseArgs, FxResponseArgs::Add, _values, _index, FxDelegate, FxDelegate::Invoke, GFxMovieView, MainMenu::uiMovie, a_movieView, a_methodName, a_args, a_rhs, a_val: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GPtr, GPtr::get, GPtr::_ptr, Setting, Setting::Data, Setting::~Setting, Setting::data, Setting::name, Setting::Data::s: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// MainMenu::Function95cf10, kManagedBitIndex, TestValueBit, a_word, a_bit, a_owner, a_object, unk00, unk0C, g_mainMenu3258220, g_textSetting20ae3e8, g_methodName197bac8, responseArgs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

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

class MainMenu
{
public:
    static void Function95cf10();  // compared: 0x95cf10

    std::uint8_t       unk00[0x10];  // 00
    GPtr<GFxMovieView> uiMovie;      // 10
};
static_assert(offsetof(MainMenu, uiMovie) == 0x10, "MainMenu::uiMovie offset");

extern MainMenu*  g_mainMenu3258220;
extern Setting    g_textSetting20ae3e8;
extern const char g_methodName197bac8[];
