// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SkyrimVM, SkyrimVM::RelayEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVMRelayTag_tls_0x768, SkyrimVMRelayScope, ~SkyrimVMRelayScope, saved, SkyrimVMRelayName, ~SkyrimVMRelayName, data, SkyrimVMRelayArgs, SkyrimVMRelayFilter, SkyrimVMRelayEngine, SkyrimVMRelayPolicy, SkyrimVMRelayObject, SkyrimVMRelayActor, SkyrimVMRelayEffects, SkyrimVMRelayVisitor, ~SkyrimVMRelayVisitor, SkyrimVMRelayEvent, ~SkyrimVMRelayEvent, Table, slots, table, resolve, getPolicy, visit, name, args, engine, filter, unknown, kind, hasListeners, relay, effects: GUESS(low)
#pragma once

#include <cstdint>

extern __declspec(thread) unsigned SkyrimVMRelayTag_tls_0x768;

struct SkyrimVMRelayScope
{
    unsigned saved;

    SkyrimVMRelayScope() : saved(SkyrimVMRelayTag_tls_0x768)
    {
        SkyrimVMRelayTag_tls_0x768 = 20;
    }

    ~SkyrimVMRelayScope() { SkyrimVMRelayTag_tls_0x768 = saved; }
};

struct SkyrimVMRelayName
{
    const char* data;
    SkyrimVMRelayName(const SkyrimVMRelayName&);
    ~SkyrimVMRelayName();
};

struct SkyrimVMRelayArgs;
struct SkyrimVMRelayFilter;
struct SkyrimVMRelayObject;

struct SkyrimVMRelayPolicy
{
    struct Table
    {
        void* slots[8];
        SkyrimVMRelayObject* (*resolve)(SkyrimVMRelayPolicy*, unsigned, std::uint64_t);
    };
    const Table* table;
};

struct SkyrimVMRelayEngine
{
    struct Table
    {
        void* slots[45];
        SkyrimVMRelayPolicy* (*getPolicy)(SkyrimVMRelayEngine*);
    };
    const Table* table;
};

template <class Target>
struct SkyrimVMRelayVisitor
{
    virtual ~SkyrimVMRelayVisitor() = 0;
    virtual bool visit(Target*) = 0;
};

template <class Target>
inline SkyrimVMRelayVisitor<Target>::~SkyrimVMRelayVisitor() = default;

struct SkyrimVMRelayEffects;

// Both visitor specializations use 16-byte-aligned storage. The alignment is inferred.
template <class Target>
struct alignas(16) SkyrimVMRelayEvent : SkyrimVMRelayVisitor<Target>
{
    SkyrimVMRelayName name;
    SkyrimVMRelayArgs* args;
    SkyrimVMRelayEngine* engine;
    SkyrimVMRelayFilter* filter;

    SkyrimVMRelayEvent(const SkyrimVMRelayName& eventName, SkyrimVMRelayArgs* arguments,
                       SkyrimVMRelayEngine* vm, SkyrimVMRelayFilter* condition)
        : name(eventName), args(arguments), engine(vm), filter(condition) {}

    bool visit(Target*) override;
};

struct SkyrimVMRelayObject
{
    std::uint8_t unknown[0x1a];
    std::uint8_t kind;
    bool hasListeners();
    void relay(SkyrimVMRelayVisitor<SkyrimVMRelayObject>&);
};

struct SkyrimVMRelayEffects
{
    void relay(SkyrimVMRelayVisitor<SkyrimVMRelayEffects>&);
};

struct SkyrimVMRelayActor : SkyrimVMRelayObject
{
    std::uint8_t unknown[0xa0 - sizeof(SkyrimVMRelayObject)];
    SkyrimVMRelayEffects effects;
};

class SkyrimVM
{
public:
    std::uint8_t unknown[0x210];
    SkyrimVMRelayEngine* engine;

    void RelayEvent(std::uint64_t handle, const SkyrimVMRelayName& name,
                    SkyrimVMRelayArgs* args, SkyrimVMRelayFilter* filter);
};
