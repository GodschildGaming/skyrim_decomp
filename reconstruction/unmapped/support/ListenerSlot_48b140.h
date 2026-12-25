// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ListenerSlot_48b140::SetListener, ListenerSlot_48b140, Listener_48b140, ListenerRegistry_48b140, ListenerContext_48b140, DetachInfo_48b140, GetProcedureExecStateManager, RegistryTable_48b140, RegistryTable_48b140::GetFactory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Unk00, Unk01, Unk02, Unk03, Unk04, Remove, Detach, GetKey, first, second, unk00, unk08, listener, a_listener, a_context, a_info, a_key: GUESS(low); a place that holds one listener
#pragma once

#include <cstdint>


class Listener_48b140;

// What is passed to a listener.
struct ListenerContext_48b140
{
    void*         first;     // 00
    std::uint64_t unk08[2];  // 08
    void*         second;    // 18
};

// What a listener is told when it is detached.
struct DetachInfo_48b140
{
    void* first;   // 00
    void* second;  // 08
};

// No data members: partial view of ListenerRegistry_48b140.
class ListenerRegistry_48b140
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Remove(Listener_48b140* a_listener);  // 02
};

// No data members: partial view of Listener_48b140.
class Listener_48b140
{
public:
    virtual void  Unk00();
    virtual void  Detach(const DetachInfo_48b140& a_info);  // 01
    virtual void  Unk02();
    virtual void  Unk03();
    virtual void  Unk04();
    virtual void* GetKey();  // 05
};

// No data members: partial view of RegistryTable_48b140.
struct RegistryTable_48b140
{
    ListenerRegistry_48b140* GetFactory(void* a_key);  // callee at 0x45d070
};

RegistryTable_48b140* GetProcedureExecStateManager();  // callee at 0x45adc0

// Partial view of ListenerSlot_48b140: the listener at 0x08.
struct ListenerSlot_48b140
{
    void SetListener(Listener_48b140* a_listener, ListenerContext_48b140* const* a_context);

    std::uint64_t    unk00;     // 00
    Listener_48b140* listener;  // 08
};
