// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEventOnFalseToTrueModifier, hkbModifier, hkbNode, hkbBindable: EXE_RTTI
// removeReference, userData, name, id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSEventOnFalseToTrueModifier_bb7eb0, hkbModifier_bb7eb0, hkbNode_bb7eb0, hkbBindable_bb7eb0, EventPayload_bb7eb0, PayloadRef_bb7eb0, NodeName_bb7eb0, payload: GUESS(low)
// unk00, unk48, unk50, unk58, unk68, unk70, unk80, unk88, unk98, payload60, payload78, payload90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The destructor at 0xbb7eb0 stores no function table, so none of these views declares a virtual function.
// The merged views in hkbNode.h and hkbModifier.h have a virtual destructor and members without destructors.
class EventPayload_bb7eb0
{
public:
    void removeReference();  // callee at 0xaa2770, declared only
};

// Holds one reference on an event payload.
struct PayloadRef_bb7eb0
{
    ~PayloadRef_bb7eb0()
    {
        if (payload) {
            payload->removeReference();
        }
        payload = nullptr;
    }

    EventPayload_bb7eb0* payload;  // 00
};

struct NodeName_bb7eb0
{
    ~NodeName_bb7eb0();  // callee at 0xaa77d0, declared only

    const char* name;  // 00
};

class hkbBindable_bb7eb0
{
public:
    ~hkbBindable_bb7eb0();  // callee at 0xad1a70, declared only

    std::uint8_t unk00[0x30];  // 00
};

class hkbNode_bb7eb0 : public hkbBindable_bb7eb0
{
public:
    std::uint64_t   userData;  // 30
    NodeName_bb7eb0 name;      // 38
    std::uint64_t   id;        // 40
};
static_assert(sizeof(hkbNode_bb7eb0) == 0x48, "hkbNode size");

class hkbModifier_bb7eb0 : public hkbNode_bb7eb0
{
public:
    std::uint64_t unk48;  // 48
};
static_assert(sizeof(hkbModifier_bb7eb0) == 0x50, "hkbModifier size");

class BSEventOnFalseToTrueModifier_bb7eb0 : public hkbModifier_bb7eb0
{
public:
    // Releases the payloads of the three events, then the node.
    ~BSEventOnFalseToTrueModifier_bb7eb0();  // compared: 0xbb7eb0

    std::uint64_t     unk50;      // 50
    std::uint64_t     unk58;      // 58
    PayloadRef_bb7eb0 payload60;  // 60
    std::uint64_t     unk68;      // 68
    std::uint64_t     unk70;      // 70
    PayloadRef_bb7eb0 payload78;  // 78
    std::uint64_t     unk80;      // 80
    std::uint64_t     unk88;      // 88
    PayloadRef_bb7eb0 payload90;  // 90
    std::uint64_t     unk98;      // 98
};
static_assert(offsetof(BSEventOnFalseToTrueModifier_bb7eb0, payload60) == 0x60, "payload60 offset");
static_assert(offsetof(BSEventOnFalseToTrueModifier_bb7eb0, payload90) == 0x90, "payload90 offset");
static_assert(sizeof(BSEventOnFalseToTrueModifier_bb7eb0) == 0xA0, "BSEventOnFalseToTrueModifier size");
