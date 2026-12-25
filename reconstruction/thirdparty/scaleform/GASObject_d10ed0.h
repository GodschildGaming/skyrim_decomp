// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations labelled below; CrashLogger PDB names through GASRefCountCollector.h).
// Code origin: written from the pinned image listing, following the merged reconstruction/thirdparty/scaleform/GASObject_d10ff0 (0xd10ff0), which sets the same fields.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountBaseGC, GASObjectInterface, GASObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the constructors set is declared
// GRefCountBaseGC::Unk_00, GRefCountBaseGC::Unk_01, GRefCountBaseGC::~GRefCountBaseGC, refCount, unk18, GASObjectInterface::~GASObjectInterface, unk08, __proto__, GASObject::~GASObject, unk38, unk58, unk60: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountBaseGC::GRefCountBaseGC, GASObjectInterface::GASObjectInterface, GASObject::GASObject, collector, a_collector, unk61: GUESS(low)
// CollectableReference, node, a_node, held, ScriptFunctionReference, scriptFunction, localFrame, functionFlags, resolver: GUESS(low) STANDIN; what the fields hold is a guess from the order in which they are cleared
// GCNode, GASRefCountCollector: from GASRefCountCollector.h, labelled there
#pragma once

#include "GASRefCountCollector.h"

#include <cstddef>
#include <cstdint>

// The counted base: the collector the object belongs to, and its count.
class GRefCountBaseGC
{
public:
    // Starts with one reference and no collector.
    GRefCountBaseGC() : collector(nullptr), refCount(1) {}

    // Starts with one reference and the given collector.
    explicit GRefCountBaseGC(GASRefCountCollector* a_collector) : collector(a_collector), refCount(1) {}

    virtual void Unk_00(void);   // 00
    virtual void Unk_01(void);   // 01
    virtual ~GRefCountBaseGC();  // 02

    GASRefCountCollector* collector;  // 08
    std::uint32_t         refCount;   // 10
    std::uint64_t         unk18;      // 18
};
static_assert(offsetof(GRefCountBaseGC, collector) == 0x08, "GRefCountBaseGC::collector offset");
static_assert(offsetof(GRefCountBaseGC, refCount) == 0x10, "GRefCountBaseGC::refCount offset");
static_assert(sizeof(GRefCountBaseGC) == 0x20, "GRefCountBaseGC size");

// Holds one reference to a collectable object.
class CollectableReference
{
public:
    // Starts empty.
    CollectableReference() : node(nullptr) {}

    // Drops the reference held so far, when its count is not zero, and keeps a_node.
    CollectableReference& operator=(GCNode* a_node)
    {
        GCNode* const held = node;
        if (held && (held->refCount & GCNode::kCountMask) != 0) {
            --held->refCount;
            held->Releasecf6c80();
        }
        node = a_node;
        return *this;
    }

    GCNode* node;  // 00
};

// The script-facing base, which holds the prototype.
class GASObjectInterface
{
public:
    // Starts without a prototype.
    GASObjectInterface() : unk08(nullptr) {}

    virtual ~GASObjectInterface();  // 00

    void*                unk08;      // 08
    CollectableReference __proto__;  // 10
};
static_assert(offsetof(GASObjectInterface, __proto__) == 0x10, "GASObjectInterface::__proto__ offset");
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

// A script function with the frame it runs in (a guess).
struct ScriptFunctionReference
{
    // Starts empty.
    ScriptFunctionReference()
    {
        functionFlags = 0;
        scriptFunction = nullptr;
        localFrame = nullptr;
    }

    void*        scriptFunction;  // 00
    void*        localFrame;      // 08
    std::uint8_t functionFlags;   // 10
};
static_assert(sizeof(ScriptFunctionReference) == 0x18, "ScriptFunctionReference size");

// The base of the script objects. The shared GASObject.h declares these classes without constructors, so they are
// declared again here with the constructors this unit compares.
class GASObject : public GRefCountBaseGC, public GASObjectInterface
{
public:
    explicit GASObject(GASRefCountCollector* a_collector);  // compared: 0xd10ed0
    GASObject();                                            // compared: 0xd11120
    ~GASObject() override;

    void*                   unk38;     // 38
    ScriptFunctionReference resolver;  // 40
    void*                   unk58;     // 58
    bool                    unk60;     // 60
    bool                    unk61;     // 61
};
static_assert(offsetof(GASObject, unk38) == 0x38, "GASObject::unk38 offset");
static_assert(offsetof(GASObject, resolver) == 0x40, "GASObject::resolver offset");
static_assert(offsetof(GASObject, unk58) == 0x58, "GASObject::unk58 offset");
static_assert(offsetof(GASObject, unk60) == 0x60, "GASObject::unk60 offset");
static_assert(offsetof(GASObject, unk61) == 0x61, "GASObject::unk61 offset");
static_assert(sizeof(GASObject) == 0x68, "GASObject size");
