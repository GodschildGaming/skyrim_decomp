// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CopyableCallable_1283e30: EXE_RTTI; the class template of the six tables, with the address added
// UniqueHandle_1283e30, object, release, Release: GUESS(low); a pointer with the function that frees it
// ControlBlock_1283e30, Destroy, DeleteThis, DropUse, DestroyObject, uses, weaks, SharedState_1283e30, block: GUESS(low); a shared pointer
// capture, State_1283e30, Function_1283e30, Slot01, Clone, MakeCallable_1283e30, a_capture, shared: GUESS(low)
// Capture_1283e30, Capture_1339780, Capture_1339850, Capture_1339920, Capture_1339ed0, Capture_1394f60: GUESS(low) STANDIN; the image names these lambdas only by hashes
#pragma once

#include <intrin.h>

// A pointer that frees its object with the function it carries.
template <class T>
struct UniqueHandle_1283e30
{
    using Release = void (*)(void*);

    UniqueHandle_1283e30(T* a_object, Release a_release) : object(a_object), release(a_release) {}
    UniqueHandle_1283e30(UniqueHandle_1283e30&& a_other);
    // Takes the object of a handle to a derived class.
    template <class U>
    UniqueHandle_1283e30(UniqueHandle_1283e30<U>&& a_other) : object(a_other.object), release(a_other.release)
    {
        a_other.object = nullptr;
        a_other.release = nullptr;
    }
    // Frees the object, if there is one.
    ~UniqueHandle_1283e30()
    {
        if (release) {
            release(object);
        }
        object = nullptr;
    }

    T*      object;   // 00
    Release release;  // 08
};

// The counts of a shared object.
struct ControlBlock_1283e30
{
    // noexcept: a destructor calls both, and the target's exception data has no terminate state there.
    virtual void Destroy() noexcept;
    // noexcept: as above.
    virtual void DeleteThis() noexcept;

    // Drops one use. True when it was the last.
    bool DropUse()
    {
        // several threads can drop theirs at the same time
        return _InterlockedDecrement(&uses) == 0;
    }

    // Destroys the object and drops the reference that all uses hold together. True when nothing refers to the block.
    bool DestroyObject()
    {
        Destroy();
        // the weak pointers are counted by several threads too
        return _InterlockedDecrement(&weaks) == 0;
    }

    volatile long uses;   // 08 // volatile: several threads change it
    volatile long weaks;  // 0C // volatile: several threads change it
};

// What the lambdas share; its class is unknown.
struct State_1283e30;

// A shared pointer to the state. Not a std::shared_ptr: that of the compiler's headers clears itself before it copies.
struct SharedState_1283e30
{
    SharedState_1283e30(const SharedState_1283e30& a_other)
    {
        if (a_other.block) {
            // another thread can copy or drop its own pointer at the same time
            _InterlockedIncrement(&a_other.block->uses);
        }
        object = a_other.object;
        block = a_other.block;
    }
    // Drops the reference. The last one destroys the object, and the last of all references deletes the block.
    ~SharedState_1283e30()
    {
        if (block && block->DropUse() && block->DestroyObject()) {
            block->DeleteThis();
        }
    }

    State_1283e30*        object;  // 00
    ControlBlock_1283e30* block;   // 08
};

// A callable of any class. No data members: partial view of Function_1283e30.
class Function_1283e30
{
public:
    virtual ~Function_1283e30();
    virtual void                                   Slot01();
    virtual UniqueHandle_1283e30<Function_1283e30> Clone() const = 0;
};

// The captures of six lambdas, each a shared pointer.
struct Capture_1283e30
{
    SharedState_1283e30 shared;  // 00
};

struct Capture_1339780
{
    SharedState_1283e30 shared;  // 00
};

struct Capture_1339850
{
    SharedState_1283e30 shared;  // 00
};

struct Capture_1339920
{
    SharedState_1283e30 shared;  // 00
};

struct Capture_1339ed0
{
    SharedState_1283e30 shared;  // 00
};

struct Capture_1394f60
{
    SharedState_1283e30 shared;  // 00
};

// A callable that can be copied.
template <class Capture>
class CopyableCallable_1283e30 : public Function_1283e30
{
public:
    UniqueHandle_1283e30<Function_1283e30> Clone() const override;

private:
    Capture capture;  // 08
};

// Moves a capture into a new callable.
template <class Capture>
UniqueHandle_1283e30<CopyableCallable_1283e30<Capture>> MakeCallable_1283e30(Capture&& a_capture);  // callees at 0x127f480 0x1332790 0x13328c0 0x13329f0 0x1333570 0x138c860
