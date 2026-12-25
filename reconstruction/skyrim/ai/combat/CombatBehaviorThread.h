// Source exposure: mixed (community declarations; sibling decompilation code; CrashLogger PDB names).
// Origin: authorized sibling and public declarations
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_4_o2.cpp:487 resembles CombatBehaviorThread::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089bad0.cpp:37 resembles CombatBehaviorThread::GetObject (the body was on main before; this change did not open that file, and nothing was adapted from it here; CC0-1.0)
// GPL-3.0: declarations adapted from powerof3/CommonLibSSE at 654e55f7979c1733033d5dbef176e43827bac944, include/RE/C/CombatBehaviorThread.h, CombatBehaviorStack.h, CombatBehaviorTreeNode.h and include/RE/B/BSTArray.h.
// CombatBehaviorThread, CombatBehaviorStack: COMMUNITY(powerof3/CommonLibSSE@654e55f7979c1733033d5dbef176e43827bac944, GPL-3.0); declarations adapted
// names: GUESS(low); method signatures and auxiliary names remain provisional
// StackFrame: CRASHLOGGER_PDB(59818@2026.10.24)
// Allocate, Reserve, New, Delete, Take, Top, RoundedSize, Pop, GetObject, GetContext, object, value: GUESS(low); the stack's allocation, an out-of-line call that returns where the object landed, and its release rounded to four bytes
// SetFailed, flags, threadID, controller, parent: CRASHLOGGER_PDB(59818@2026.10.24); the offsets agree with the PDB's layout
// ~CombatBehaviorThread: GUESS(low); CrashLogger gives 0x872c20 the name of the class's constructor, but the caller at 0x86de50 frees the object right after the call
// unk168, g_currentThread_tls_0x6a0: GUESS(low); storage for the rest of the PDB's layout, and the running thread, kept in thread-local storage
// CombatBehaviorThread::Ascend: SIBLING(fo4-private@1b765c70, author-permission); adapted using target evidence
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatBehaviorThread.cpp:108
// CombatBehaviorThread::SetCurrentNode, CombatBehaviorThread::operator new: GUESS(low); the first is declared only, for its callers
// CombatBehaviorThread::Load, CombatBehaviorThread::CombatBehaviorThread: CRASHLOGGER_PDB(59818@2026.10.24); declared only, for their callers
// BGSLoadGameBuffer: COMMUNITY(powerof3/CommonLibSSE@654e55f7979c1733033d5dbef176e43827bac944, GPL-3.0)
#pragma once
#include "../../../bscore/MemoryManager.h"
#include <cstddef>
#include <cstdint>
#include <new>
class BGSLoadGameBuffer;
class CombatBehaviorTreeNode;
struct CombatBehaviorStack {
    struct ObjectPtr { const CombatBehaviorStack* stack; std::uint32_t pos; };
    ObjectPtr Allocate(std::uint32_t a_size);
    void Pop(std::uint32_t a_size) { size -= (a_size + 3) & ~3u; }
    static std::uint32_t RoundedSize(std::uint32_t a_size) { return (a_size + 3) & ~3u; }
    // Reserves room on top of the stack for an object of a_size bytes.
    ObjectPtr Reserve(std::uint32_t a_size) { ObjectPtr object = Allocate(a_size); return ObjectPtr(object); }
    // Builds an object of type T on top of the stack and returns where it landed.
    template <class T> ObjectPtr New() { const ObjectPtr& object = Reserve(sizeof(T)); new (buffer + object.pos) T; return object; }
    template <class T, class... ARGS> ObjectPtr New(const ARGS&... a_args) { const ObjectPtr& object = Reserve(sizeof(T)); new (buffer + object.pos) T(a_args...); return object; }
    // The object of type T on top of the stack.
    template <class T> T& Top() const { return *reinterpret_cast<T*>(buffer + (size - RoundedSize(sizeof(T)))); }
    // Destroys the object of type T on top of the stack and releases its storage.
    template <class T> void Delete() { Top<T>().~T(); Pop(sizeof(T)); }
    // Takes the object of type T off the top of the stack.
    template <class T> T Take() { T value = Top<T>(); Delete<T>(); return value; }
    char* buffer;
    std::uint32_t bufferSize;
    std::uint32_t size;
};
struct StackFrame { const CombatBehaviorTreeNode* node; std::uint32_t position; };
struct SmallStackFrames {
    std::uint32_t capacity : 31;
    std::uint32_t local : 1;
    union { void* heap; StackFrame entries[16]; } data;
    std::uint32_t size;
};
class CombatBehaviorController;
class CombatBehaviorThread {
public:
    CombatBehaviorThread(CombatBehaviorController* a_controller, CombatBehaviorThread* a_parent);  // callee at 0x872ae0
    ~CombatBehaviorThread();  // callee at 0x872c20; its caller frees 0x198 bytes after it
    CombatBehaviorStack stack;
    SmallStackFrames stackFrame;
    std::uint32_t stackPos;
    CombatBehaviorStack::ObjectPtr currentContext;
    const CombatBehaviorTreeNode* currentNode;
    const CombatBehaviorTreeNode* previousNode;
    std::int32_t status;
    std::int32_t state;
    std::uint32_t flags;
    std::uint32_t threadID;
    CombatBehaviorController* controller;
    CombatBehaviorThread* parent;
    std::uint8_t unk168[0x30];
    void Ascend();
    void Push(const CombatBehaviorTreeNode* const* node);
    void Descend(unsigned int index);
    void SetFailed(bool a_failed);  // callee at 0x8732d0
    void SetCurrentNode(const CombatBehaviorTreeNode* a_node);  // callee at 0x873020
    static void Load(BGSLoadGameBuffer* a_buffer, CombatBehaviorThread* a_thread);  // callee at 0x8734d0
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    // The object of the behavior at the current frame. The stack is raw storage the behaviors are built in, so the
    // object is found by its offset in the buffer.
    template <class T> T& GetObject() { return *reinterpret_cast<T*>(stack.buffer + stackPos); }
    // The context the running behavior was entered in; null without one.
    template <class T> T* GetContext() const { const CombatBehaviorStack::ObjectPtr context = currentContext; return context.stack ? reinterpret_cast<T*>(context.stack->buffer + context.pos) : nullptr; }
};

extern __declspec(thread) CombatBehaviorThread* g_currentThread_tls_0x6a0;
