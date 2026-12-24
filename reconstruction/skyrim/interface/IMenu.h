// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; declarations adapted from CommonLibSSE-NG and reduced to the accessed state, no copied bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, IMenu::~IMenu, IMenu::Accept, IMenu::PostCreate, IMenu::Unk_03, IMenu::ProcessMessage, IMenu::AdvanceMovie, IMenu::PostDisplay, IMenu::PreDisplay, IMenu::RefreshPlatform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// uiMovie, depthPriority, menuFlags, inputContext, fxDelegate, UI_MESSAGE_RESULTS, UIMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// INPUT_CONTEXT_ID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNone: OBSERVED; value from the constructor's store, community headers for other runtimes differ
// GRefCountImplCore, GRefCountImpl, GRefCountBase, GPtr, FxDelegateHandler, CallbackProcessor, _refCount, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieView, FxDelegate, GFxValue, GFxMovieView::GetMovieDef, GFxMovieView::GetCurrentFrame, GFxMovieView::HasLooped, GFxMovieView::GotoFrame, GFxMovieView::GotoLabeledFrame, GFxMovieView::SetPlayState, GFxMovieView::GetPlayState, GFxMovieView::SetVisible, GFxMovieView::GetVisible, GFxMovieView::IsAvailable, GFxMovieView::CreateString, GFxMovieView::CreateStringW, GFxMovieView::CreateObject, GFxMovieView::CreateArray, GFxMovieView::CreateFunction, GFxMovieView::SetVariable, GFxMovieView::GetVariable, GFxMovieView::SetVariableArray, GFxMovieView::SetVariableArraySize, GFxMovieView::GetVariableArraySize, GFxMovieView::GetVariableArray, GFxMovieView::Invoke: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieView::InvokeFormat, a_methodName, a_result, a_args, a_numArgs: GUESS(low); the community header calls both methods Invoke
// IMenu::IMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// DialogueMenu, DialogueMenuData, BSTEventSinkMenuOpenClose, EventSourceHolder219E5C0, g_eventSourceHolder219e5c0, Remove, p117_3cd9e0, LockedSource_F068_3cd9e0: GUESS(low)
#pragma once

#include <cstdint>

class GRefCountImplCore
{
public:
    GRefCountImplCore() :
        _refCount(1)
    {}
    virtual ~GRefCountImplCore() {}  // 00

    // volatile: Scaleform's reference count is updated by interlocked operations
    volatile std::uint32_t _refCount;  // 08
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

class GRefCountImpl : public GRefCountImplCore
{
public:
    ~GRefCountImpl() override {}  // 00

    void AddRef();
    void Release();
};

class GRefCountBase : public GRefCountImpl
{
public:
    ~GRefCountBase() override {}  // 00
};

template <class T>
class GPtr
{
public:
    GPtr() :
        _ptr(nullptr)
    {}
    // The held object.
    T* operator->() const { return _ptr; }

    ~GPtr()
    {
        if (_ptr) {
            _ptr->Release();
        }
    }

    T* _ptr;  // 00
};

class CallbackProcessor;
class UIMessage;

class FxDelegateHandler : public GRefCountBase
{
public:
    ~FxDelegateHandler() override {}  // 00

    virtual void Accept(CallbackProcessor* a_cbReg) = 0;  // 01
};
static_assert(sizeof(FxDelegateHandler) == 0x10, "FxDelegateHandler size");

class GFxValue;

// The slots before Invoke are listed by name only, with their parameters left out.
class GFxMovieView : public GRefCountBase
{
public:
    virtual void GetMovieDef();  // 01
    virtual void GetCurrentFrame();  // 02
    virtual void HasLooped();  // 03
    virtual void GotoFrame();  // 04
    virtual void GotoLabeledFrame();  // 05
    virtual void SetPlayState();  // 06
    virtual void GetPlayState();  // 07
    virtual void SetVisible();  // 08
    virtual void GetVisible();  // 09
    virtual void IsAvailable();  // 0A
    virtual void CreateString();  // 0B
    virtual void CreateStringW();  // 0C
    virtual void CreateObject();  // 0D
    virtual void CreateArray();  // 0E
    virtual void CreateFunction();  // 0F
    virtual void SetVariable();  // 10
    virtual void GetVariable();  // 11
    virtual void SetVariableArray();  // 12
    virtual void SetVariableArraySize();  // 13
    virtual void GetVariableArraySize();  // 14
    virtual void GetVariableArray();  // 15
    virtual void InvokeFormat();  // 16
    virtual bool Invoke(const char* a_methodName, GFxValue* a_result, const GFxValue* a_args, std::uint32_t a_numArgs);  // 17
};

// Reduced to the reference-counted base; no virtual slot of it is called here.
class FxDelegate : public GRefCountBase
{
};

enum class UI_MESSAGE_RESULTS
{
    kHandled = 0,
    kIgnore = 1,
    kPassOn = 2
};

// Only the value the constructor stores; the input contexts before it are left out.
enum INPUT_CONTEXT_ID : std::uint32_t
{
    kNone = 0x13
};

class IMenu : public FxDelegateHandler
{
public:
    IMenu();
    ~IMenu() override;  // 00

    void Accept(CallbackProcessor* a_processor) override;  // 01
    virtual void PostCreate();  // 02
    virtual void Unk_03();  // 03
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message);  // 04
    virtual void AdvanceMovie(float a_interval, std::uint32_t a_currentTime);  // 05
    virtual void PostDisplay();  // 06
    virtual void PreDisplay();  // 07
    virtual void RefreshPlatform();  // 08

    GPtr<GFxMovieView> uiMovie;  // 10
    std::int8_t depthPriority;  // 18
    std::uint32_t menuFlags;  // 1C
    INPUT_CONTEXT_ID inputContext;  // 20
    GPtr<FxDelegate> fxDelegate;  // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class BSTEventSinkMenuOpenClose
{
public:
    virtual ~BSTEventSinkMenuOpenClose() {}
    virtual void ProcessEvent() {}
};

namespace p117_3cd9e0
{
class LockedSource_F068_3cd9e0
{
public:
    void Remove(BSTEventSinkMenuOpenClose* a_sink);
};
}

struct EventSourceHolder219E5C0
{
    std::uint64_t unk00;
    p117_3cd9e0::LockedSource_F068_3cd9e0 source;
};

extern EventSourceHolder219E5C0* g_eventSourceHolder219e5c0;

class DialogueMenuData
{
public:
    ~DialogueMenuData();
    std::uint8_t unknown00[0x18];  // 00
};

class DialogueMenu : public IMenu, public BSTEventSinkMenuOpenClose
{
public:
    ~DialogueMenu() override;
    DialogueMenuData data;  // 38
};
static_assert(sizeof(DialogueMenu) == 0x50, "DialogueMenu size");
