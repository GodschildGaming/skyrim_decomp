// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources fnv_decomp and f3_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the list, its Remove and the counted pointer follow the merged unit skyrim_shared/world/TESImageSpaceModifier_2a3dd0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::Remove, NiPointer::NiPointer and NiPointer::~NiPointer from skyrim_shared/world/TESImageSpaceModifier_2a3dd0.h in this repository, whose list names come from fnv_decomp (labelled below) and whose NiPointer resembles the f3_decomp file cited below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectwaterdisplacement.cpp:247
// ImageSpaceModifierInstance, DeleteThis, Apply, strength, target, age, flags, TES, TES::activeImageSpaceModifiers, BSSimpleList, NiPointer, NiPointer::_ptr, a_ptr, a_value, unk10: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the code uses is declared, and target is a plain pointer here
// BSSimpleList::m_item, BSSimpleList::m_pkNext, BSSimpleList::Remove, m_uiRefCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ScreenSplatter, ScreenSplatter::Clear: from skyrim/interface/ScreenSplatter_24cda0.h, labelled there
// FreeFunction_61e5d0, Objfefb50, Objfefb50::Functionfefb50, g_obj332e308, g_obj31a5000, g_tes32303b8, kInstanceFlag1, node, instance: GUESS(low)
// Slot02 to Slot25: GUESS(low); virtual slots whose names are unknown, Slot25 returns a bool in the community header
// unk0C, unk00, CopyFrom, a_other, DestroyNode, a_delete, nextNode, current, previous, old, remaining: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../skyrim/interface/ScreenSplatter_24cda0.h"

class NiAVObject;

// One image space modifier at work. Shared by count.
class ImageSpaceModifierInstance
{
public:
    virtual ~ImageSpaceModifierInstance();  // 00
    virtual void DeleteThis();              // 01
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D();
    virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual bool Slot25();
    virtual void Apply();  // 26

    // volatile: the merged header skyrim_shared/world/TESImageSpaceModifier_2a3dd0.h declares this count volatile; it is changed with interlocked operations
    volatile long m_uiRefCount;  // 08
    std::uint32_t unk0C;         // 0C
    std::uint32_t unk10;         // 10
    float         strength;      // 14
    NiAVObject*   target;        // 18
    float         age;           // 20
    std::uint32_t flags;         // 24
};
static_assert(offsetof(ImageSpaceModifierInstance, strength) == 0x14, "ImageSpaceModifierInstance::strength offset");
static_assert(offsetof(ImageSpaceModifierInstance, flags) == 0x24, "ImageSpaceModifierInstance::flags offset");
static_assert(sizeof(ImageSpaceModifierInstance) == 0x28, "ImageSpaceModifierInstance size");

// Keeps a reference to its object for as long as it lives.
template <class T>
class NiPointer
{
public:
    // Takes a reference to the object.
    NiPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            // atomic: the count is shared across threads
            _InterlockedIncrement(&_ptr->m_uiRefCount);
        }
    }
    // Gives up the reference; the last one deletes the object.
    ~NiPointer()
    {
        if (_ptr) {
            // atomic: the count is shared across threads
            const long remaining = _InterlockedDecrement(&_ptr->m_uiRefCount);
            if (remaining == 0) {
                _ptr->DeleteThis();
            }
        }
    }
    NiPointer& CopyFrom(const NiPointer& a_other);  // callee at 0x2a5410

    explicit operator bool() const { return _ptr != nullptr; }
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};

template <class T>
class BSSimpleList
{
public:
    void DestroyNode(std::int32_t a_delete);  // callee at 0x2a5460

    // Takes the first node with the given value out of the list. The head node stays: it takes over the next node's
    // value, or gives up its own when it is alone.
    void Remove(const T& a_value)
    {
        BSSimpleList* nextNode = m_pkNext;
        if (!nextNode && !m_item) {
            return;
        }
        BSSimpleList* current = this;
        BSSimpleList* previous = this;
        do {
            if (current->m_item.get() == a_value.get()) {
                break;
            }
            previous = current;
            current = current->m_pkNext;
        } while (current);
        if (!current) {
            return;
        }
        if (current == this) {
            if (nextNode) {
                m_pkNext = nextNode->m_pkNext;
                m_item.CopyFrom(nextNode->m_item);
                nextNode->m_pkNext = nullptr;
                nextNode->DestroyNode(1);
            } else {
                auto* old = m_item._ptr;
                if (old) {
                    m_item._ptr = nullptr;
                    // atomic: the count is shared across threads
                    const long remaining = _InterlockedDecrement(&old->m_uiRefCount);
                    if (remaining == 0) {
                        old->DeleteThis();
                    }
                }
            }
        } else {
            previous->m_pkNext = current->m_pkNext;
            current->m_pkNext = nullptr;
            current->DestroyNode(1);
        }
    }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};
static_assert(sizeof(BSSimpleList<NiPointer<ImageSpaceModifierInstance>>) == 0x10, "BSSimpleList size");

class TES
{
public:
    std::uint8_t                                        unk00[0x108];                // 00
    BSSimpleList<NiPointer<ImageSpaceModifierInstance>> activeImageSpaceModifiers;  // 108
};
static_assert(offsetof(TES, activeImageSpaceModifiers) == 0x108, "TES::activeImageSpaceModifiers offset");

extern TES* g_tes32303b8;

// guess: an object with a list of parts that are all reset or updated together.
class Objfefb50
{
public:
    void Functionfefb50();  // callee at 0xfefb50
};

extern ScreenSplatter* g_obj31a5000;
extern Objfefb50*      g_obj332e308;

// guess: an instance with this flag stays in the list and only loses its strength.
constexpr std::uint32_t kInstanceFlag1 = 1;

// Clears the screen splatter, calls Functionfefb50 on another global object, then empties the list of active image
// space modifiers except for the instances with flag 1, whose strength becomes zero.
void FreeFunction_61e5d0();  // compared: 0x61e5d0
