// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVtableClassRegistry, hkBuiltinTypeRegistry, hkRemoteObjectProcess: EXE_RTTI STANDIN; only what these functions need is declared
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// text, PacketHeader, id, Unk01, Unk02, Unk03, GetClassFromVirtualInstance, Unk04, GetVtableClassRegistry, g_builtinTypeRegistry, ObjectStream, ReadObject, RemoteObjectListener, ReceiveObject, ProcessCommand, stream, unk18, listeners: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkVtableClassRegistry (hkSingleton<...>); hkBuiltinTypeRegistry (hkSingleton<...>); hkRemoteObjectProcess (hkProcess)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkStringPtr
{
public:
    hkStringPtr();   // callee at 0xaa76c0
    ~hkStringPtr();  // callee at 0xaa77d0

    char* text;  // 00
};

struct PacketHeader
{
    // A header without content.
    PacketHeader() :
        id(0)
    {}

    std::int32_t id;    // 00
    hkStringPtr  text;  // 08
};

class hkVtableClassRegistry : public hkReferencedObject
{
public:
    virtual void        Unk01();
    virtual void        Unk02();
    virtual void        Unk03();
    virtual const void* GetClassFromVirtualInstance(const void* a_object) const;
};

class hkBuiltinTypeRegistry : public hkReferencedObject
{
public:
    virtual void                   Unk01();
    virtual void                   Unk02();
    virtual void                   Unk03();
    virtual void                   Unk04();
    virtual hkVtableClassRegistry* GetVtableClassRegistry();
};
extern hkBuiltinTypeRegistry* g_builtinTypeRegistry;

class ObjectStream
{
public:
    hkReferencedObject* ReadObject(PacketHeader& a_header);  // callee at 0x1159e80
};

class RemoteObjectListener
{
public:
    virtual ~RemoteObjectListener();
    virtual void ReceiveObject(hkReferencedObject* a_object, const void* a_class);
};

class hkRemoteObjectProcess : public hkReferencedObject
{
public:
    virtual void ProcessCommand(std::uint8_t a_command);

    ObjectStream*                  stream;       // 10
    std::uint8_t                   unk18[0x18];  // 18
    hkArray<RemoteObjectListener*> listeners;    // 30
};
