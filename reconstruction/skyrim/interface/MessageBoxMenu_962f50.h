// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413a0000_5_f4.cpp:44; BSTSmartPointer::~BSTSmartPointer resembles it (CC0-1.0; found by the project's origin check during review)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_e_f4_mbstarray.cpp:127; BSTSmartPointer::operator= resembles it (CC0-1.0; found by the project's origin check during review)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_a_o2.cpp:324; BSTArray::back resembles it (CC0-1.0; found by the project's origin check during review)
// MessageBoxMenu, MessageBoxMenu::ProcessButtonPress, MessageBoxMenu::RemoveMessageFromQueue: CRASHLOGGER_PDB(59818@2026.10.24)
// MessageBoxMenu::unk30, a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/M/MessageBoxMenu.h and the callback type of RE/F/FxDelegateHandler.h
// MessageBoxMenu::ShowNextMessage, a_box: GUESS(low); the method as in the merged unit skyrim/interface/MessageBoxMenu_963050.h
// IMenu, FxDelegateHandler, GFxValue, GFxValue::GetNumber, FxDelegateArgs, GFxMovieView: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FxDelegateArgs::_responseID, FxDelegateArgs::_handler, FxDelegateArgs::_movieView, FxDelegateArgs::_args, FxDelegateArgs::_numArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/F/FxDelegateArgs.h
// IMessageBoxCallback, IMessageBoxCallback::~IMessageBoxCallback, IMessageBoxCallback::Run, IMessageBoxCallback::Message, IMessageBoxCallback::unk0C, a_msg: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/I/IMessageBoxCallback.h, with the message as one byte here because the compared call passes one
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a pointer that holds one reference to its object
// BSTSmartPointer::BSTSmartPointer, BSTSmartPointer::~BSTSmartPointer, BSTSmartPointer::operator=, BSTSmartPointer::operator->, BSTSmartPointer::operator bool, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bodies follow the listing
// MessageBoxData, MessageBoxData::unk38, MessageBoxData::callback, MessageBoxData::unk4C: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/M/MessageBoxData.h
// InterfaceStrings, InterfaceStrings::uiMenuOK: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/I/InterfaceStrings.h, 8 bytes later in this build than NG gives
// BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BSTArray.h, reduced to its members
// BSTArray::data, BSTArray::capacity, BSTArray::size, BSTArray::back: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members without the leading underscore
// BSTArray::unk0C, BSTArray::unk14: GUESS(low)
// PlaySound, a_name: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim/interface/BookMenu_908800.h
// g_queuedMessages3258408, g_interfaceStrings21a05c8: GUESS(low); the globals as merged units name them
// g_messageBoxValue20bb3f8: GUESS(low); receives a value of the message that was answered
// BSTSmartPointer::_ptr, GFxValue::_value, MessageBoxData::unk3C, MessageBoxData::unk48, MessageBoxData::unk4D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMessageBoxCallback::refCount, GFxValue::unk00, IMenu::unk10, MessageBoxMenu::unk31, MessageBoxData::unk00, InterfaceStrings::unk00, FxDelegateHandler::~FxDelegateHandler, FxDelegateHandler::unk08: GUESS(low)
// old, next, menu, pressedButton, message, soundName: GUESS(low)
// BSFixedString, BSFixedString::value: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/BSFixedString.h"

class GFxMovieView;

class GFxValue
{
public:
    // Reads the value as a number.
    double GetNumber() const { return _value; }

    std::uint8_t unk00[0x10];  // 00
    double       _value;       // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();  // 00

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(FxDelegateHandler) == 0x10, "FxDelegateHandler size");

class FxDelegateArgs
{
public:
    GFxValue           _responseID;  // 00
    FxDelegateHandler* _handler;     // 18
    GFxMovieView*      _movieView;   // 20
    const GFxValue*    _args;        // 28
    std::uint32_t      _numArgs;     // 30
};
static_assert(offsetof(FxDelegateArgs, _args) == 0x28, "FxDelegateArgs::_args offset");

class IMessageBoxCallback
{
public:
    enum class Message : std::uint8_t;

    virtual ~IMessageBoxCallback();       // 00
    virtual void Run(Message a_msg) = 0;  // 01

    volatile long refCount;  // volatile: changed only through the interlocked intrinsics
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(IMessageBoxCallback, refCount) == 0x8, "IMessageBoxCallback::refCount offset");

template <class T>
class BSTSmartPointer
{
public:
    // Starts out holding nothing.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        if (_ptr && _InterlockedDecrement(&_ptr->refCount) == 0) {  // other threads change the count too, so it is updated atomically
            delete _ptr;
        }
    }

    // Takes a reference to the other pointer's object and gives the old one back.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (_ptr != a_rhs._ptr) {
            T* const old = _ptr;
            T* const next = a_rhs._ptr;
            if (next) {
                _InterlockedIncrement(&next->refCount);  // other threads change the count too, so it is updated atomically
            }
            _ptr = next;
            if (old && _InterlockedDecrement(&old->refCount) == 0) {  // other threads change the count too, so it is updated atomically
                delete old;
            }
        }
        return *this;
    }

    // Gives access to the held object.
    T* operator->() const { return _ptr; }

    // True while an object is held.
    explicit operator bool() const { return _ptr != nullptr; }

private:
    T* _ptr;  // 00
};

class MessageBoxData
{
public:
    std::uint8_t                         unk00[0x38];  // 00
    std::uint32_t                        unk38;        // 38
    std::int32_t                         unk3C;        // 3C
    BSTSmartPointer<IMessageBoxCallback> callback;     // 40
    std::uint32_t                        unk48;        // 48
    std::uint8_t                         unk4C;        // 4C
    std::uint8_t                         unk4D[0x3];   // 4D
};
static_assert(offsetof(MessageBoxData, callback) == 0x40, "MessageBoxData::callback offset");
static_assert(offsetof(MessageBoxData, unk4C) == 0x4C, "MessageBoxData::unk4C offset");
static_assert(sizeof(MessageBoxData) == 0x50, "MessageBoxData size");

template <class T>
class BSTArray
{
public:
    // The newest element.
    T& back() { return data[size - 1]; }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<MessageBoxData*>) == 0x18, "BSTArray size");

class InterfaceStrings
{
public:
    std::uint8_t  unk00[0x1F8];  // 000
    BSFixedString uiMenuOK;      // 1F8
};
static_assert(offsetof(InterfaceStrings, uiMenuOK) == 0x1F8, "InterfaceStrings::uiMenuOK offset");

void PlaySound(const char* a_name);  // compared callee: 0x9920a0

extern BSTArray<MessageBoxData*> g_queuedMessages3258408;
extern InterfaceStrings*         g_interfaceStrings21a05c8;
extern std::uint32_t             g_messageBoxValue20bb3f8;

class IMenu : public FxDelegateHandler
{
public:
    std::uint8_t unk10[0x20];  // 10
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class MessageBoxMenu : public IMenu
{
public:
    static void ProcessButtonPress(const FxDelegateArgs& a_params);

    void RemoveMessageFromQueue(MessageBoxData* a_box);  // compared callee: 0x963410
    void ShowNextMessage();                               // compared callee: 0x963530

    bool         unk30;       // 30
    std::uint8_t unk31[0x7];  // 31
};
static_assert(offsetof(MessageBoxMenu, unk30) == 0x30, "MessageBoxMenu::unk30 offset");
static_assert(sizeof(MessageBoxMenu) == 0x38, "MessageBoxMenu size");
