// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original; the class names and template arguments follow the run-time type information
// SPDX-License-Identifier: CC0-1.0
// REFREventCallbacks, IEventCallbackFactory, ConcreteEventCallbackFactory, SceneResultsCallBack, SceneActionResultsCallBack, ScenePhaseResultsCallBack, StageItemFinishedCallback, TopicResultCallBack: EXE_RTTI
// UnregisterFactory, Unk_01, Unk_02, GetNext, SetNext, a_factory, a_next: GUESS(low); the next pair is named after what the list walk at 0x2feb00 does with it
#pragma once

// The callbacks are local to their own source files in the game; only their names are needed here.
namespace
{
class SceneActionResultsCallBack;
class ScenePhaseResultsCallBack;
class SceneResultsCallBack;
class StageItemFinishedCallback;
class TopicResultCallBack;
}

namespace REFREventCallbacks
{
// Creates the callbacks of one kind. The factories form a linked list.
class IEventCallbackFactory
{
public:
    // callee at 0x2fe9d0, not compared here
    virtual ~IEventCallbackFactory();                        // 00
    virtual void Unk_01() = 0;                               // 01
    virtual void Unk_02() = 0;                               // 02
    virtual IEventCallbackFactory* GetNext() = 0;            // 03
    virtual void SetNext(IEventCallbackFactory* a_next) = 0;  // 04

    // Takes a factory out of the list; callee at 0x2feb00, not compared here.
    static void UnregisterFactory(IEventCallbackFactory* a_factory);
};

template <class Callback>
class ConcreteEventCallbackFactory : public IEventCallbackFactory
{
public:
    // Takes this factory out of the list.
    ~ConcreteEventCallbackFactory() override { UnregisterFactory(this); }

    // Declared for the function table only; not compared here.
    void Unk_01() override;
    void Unk_02() override;
    IEventCallbackFactory* GetNext() override;
    void SetNext(IEventCallbackFactory* a_next) override;
};
}
