// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CallableBase, CopyableCallable, bnet::FileChunk: EXE_RTTI; names from the two tables, 0x1ad1bc0 and 0x1ad1be8
// CallableBase, CopyableCallable: STANDIN GUESS(low); one template parameter instead of the image's nesting and arguments
// FileChunkClosure1280750: GUESS(low) STANDIN; stands for a lambda, which has no name of its own
// Slot1, Slot2, Slot3, callable, held, a_callable: GUESS(low); virtual slots whose names are unknown, and guessed members
#pragma once

#include <cstddef>
#include <memory>
#include <utility>

namespace bnet
{
class FileChunk;
}

// The merged Callback.h and unmapped/wrappers/CopyableCallable.h have these two classes with constructors that copy the
// callable. This one moves it, so the classes are declared here once more, in a namespace of their own.
namespace moved_callable_1280750
{

// Holds the callable that a function object calls.
template <class Callable>
class CallableBase
{
public:
    // Takes the callable over.
    explicit CallableBase(Callable&& a_callable) :
        callable(std::move(a_callable))
    {
    }

    virtual ~CallableBase();   // 00
    virtual void Slot1();      // 01
    virtual void Slot2() = 0;  // 02
    virtual void Slot3() = 0;  // 03

    Callable callable;  // 08
};

// Adds the slots that copy and move the callable.
template <class Callable>
class CopyableCallable : public CallableBase<Callable>
{
public:
    explicit CopyableCallable(Callable&& a_callable);  // compared: 0x1280750

    ~CopyableCallable() override;  // 00
    void Slot2() override;         // 02
    void Slot3() override;         // 03
};

// Passes the callable on to the base.
template <class Callable>
CopyableCallable<Callable>::CopyableCallable(Callable&& a_callable) :
    CallableBase<Callable>(std::move(a_callable))
{
}

// A lambda that takes the reply with a file chunk. It keeps one shared pointer. guess: what that points to.
struct FileChunkClosure1280750
{
    std::shared_ptr<void> held;  // 00
};
static_assert(sizeof(CopyableCallable<FileChunkClosure1280750>) == 0x18, "CopyableCallable size");

}  // namespace moved_callable_1280750
