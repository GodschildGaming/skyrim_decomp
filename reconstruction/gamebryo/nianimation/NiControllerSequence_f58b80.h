// Source exposure: mixed (community declarations; the pinned image listing; the FNV sibling's NiControllerSequence::ProcessClone in momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp was read after the first draft compiled, to compare structure; no name or declaration was taken from it, and the later control-flow edits may follow its shape).
// Code origin: adapted in part: written from the pinned image listing, and the control flow of the later edits may follow the FNV sibling's NiControllerSequence::ProcessClone cited below; the bucket walk follows the merged unit NiObject_edc970.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence::ProcessClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiObject, NiInterpolator, NiInterpController, NiBlendInterpolator, NiControllerManager, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence, NiRefObject::DeleteThis, NiObject::ProcessClone, _refCount, NiPointer, _ptr, NiCloningProcess, cloneMap, InterpArrayItem, interpolator, interpCtlr, blendInterp, owner, partnerSequence, accumRoot, AnimState, kInactive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator, CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// arraySize, arrayGrowBy, interpArray, state: CRASHLOGGER_PDB(59818@2026.10.24)
// CloneMapEntry, CloneMap, CloneMap::GetAt, key, value, next, capacity, sentinel, entries, ProcessInterpItemClone, Slot02 through Slot1C, unknown00, unknown10, unknown18, unknown20, unknown28, unknown30, unknown6C, unknown88, unknown98: GUESS(low)
// Adapted bodies: NiControllerSequence::ProcessClone, control-flow shape possibly adapted from momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp (CC0-1.0), read after the first draft; no name or declaration taken from it. NiPointer::operator= (reference take and release) follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:78 (NiPointer::operator=), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount) (MIT); those bodies were not opened. The origin check reports NiPointer::operator= as similar to momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (CC0-1.0); NiPointer::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp (NiControllerSequence::ProcessClone; read after the first draft for structure, which the later control flow may follow; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiCloningProcess;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // 08
    long _refCount;
};

// Only the slot this unit calls is named; the others keep their places.
// body shape (ProcessClone control flow; possibly adapted, name not taken from it): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
class NiObject : public NiRefObject
{
public:
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    // slot 1D
    virtual void ProcessClone(NiCloningProcess& cloning);
};
static_assert(sizeof(NiObject) == 0x10, "NiObject keeps the vtable and the count");

class NiInterpolator : public NiObject
{
};

class NiInterpController : public NiObject
{
};

class NiBlendInterpolator : public NiObject
{
};

class NiControllerManager : public NiObject
{
};

class NiAVObject : public NiObject
{
};

struct CRC32Calculator
{
    static void SizeOf64(unsigned int& hash, std::uint64_t key);
};

struct CloneMapEntry
{
    NiObject*      key;
    NiObject*      value;
    CloneMapEntry* next;
};

// The original-to-clone table of one cloning pass: a scatter table whose
// buckets chain through next and end at the sentinel.
struct CloneMap
{
    // Copies the clone made of the object in this pass into counterpart and
    // returns true; returns false and leaves counterpart alone when there is none.
    bool GetAt(NiObject* original, NiObject*& counterpart) const
    {
        unsigned int hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uintptr_t>(original));
        bool matched = false;
        if (entries) {
            const CloneMapEntry* entry = &entries[(capacity - 1) & hash];
            if (entry->next) {
                do {
                    if (entry->key == original) {
                        counterpart = entry->value;
                        matched = true;
                        break;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return matched;
    }

    std::uint8_t   unknown00[0xC];
    // 0C
    std::uint32_t  capacity;
    std::uint8_t   unknown10[0x8];
    // 18
    CloneMapEntry* sentinel;
    std::uint8_t   unknown20[0x8];
    // 28
    CloneMapEntry* entries;
};
static_assert(offsetof(CloneMap, capacity) == 0xC, "bucket count");
static_assert(offsetof(CloneMap, sentinel) == 0x18, "chain end");
static_assert(offsetof(CloneMap, entries) == 0x28, "bucket array");

class NiCloningProcess
{
public:
    CloneMap     cloneMap;
    std::uint8_t unknown30[0x48];
};
static_assert(sizeof(NiCloningProcess) == 0x78, "cloning process size");

// A pointer that holds one reference on the object it points at.
template <class T>
class NiPointer
{
public:
    // Takes a reference on the new object before dropping the old one.
    NiPointer& operator=(T* object)
    {
        T* previous = _ptr;
        if (previous != object) {
            if (object) {
                // other threads may hold references too
                _InterlockedIncrement(&object->_refCount);
            }
            _ptr = object;
            if (previous) {
                // the last release deletes the object
                const long remaining = _InterlockedDecrement(&previous->_refCount);
                if (remaining == 0) {
                    previous->DeleteThis();
                }
            }
        }
        return *this;
    }
    NiPointer& operator=(const NiPointer& other) { return *this = other._ptr; }
    operator T*() const { return _ptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;
};

class NiControllerSequence : public NiObject
{
public:
    enum AnimState : std::uint32_t
    {
        kInactive = 0
    };

    struct InterpArrayItem
    {
        // 00
        NiPointer<NiInterpolator> interpolator;
        // 08
        NiPointer<NiInterpController> interpCtlr;
        // 10
        NiBlendInterpolator* blendInterp;
        std::uint8_t unknown18[0x8];
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "interpolator entry stride");

    void ProcessClone(NiCloningProcess& cloning) override;  // compared: 0xf58b80

    // Handles one interpolator entry for ProcessClone (inlined there, not
    // compared alone). Without an owner the entry's objects finish their own
    // cloning; with one, the duplicate's entry is pointed at the clones made
    // in this pass, or at this entry's objects when none were made. An
    // inactive sequence still lets its interpolator finish its own cloning.
    // counterpart is the caller's lookup scratch.
    void ProcessInterpItemClone(NiCloningProcess& cloning, NiControllerSequence* duplicate, std::size_t index, NiObject*& counterpart)
    {
        if (interpArray[index].interpolator) {
            if (!owner) {
                interpArray[index].interpolator->ProcessClone(cloning);
                if (interpArray[index].interpCtlr) {
                    interpArray[index].interpCtlr->ProcessClone(cloning);
                }
            } else {
                if (state == kInactive) {
                    interpArray[index].interpolator->ProcessClone(cloning);
                } else if (cloning.cloneMap.GetAt(interpArray[index].interpolator, counterpart)) {
                    duplicate->interpArray[index].interpolator = static_cast<NiInterpolator*>(counterpart);
                } else {
                    duplicate->interpArray[index].interpolator = interpArray[index].interpolator;
                }

                if (cloning.cloneMap.GetAt(interpArray[index].interpCtlr, counterpart)) {
                    duplicate->interpArray[index].interpCtlr = static_cast<NiInterpController*>(counterpart);
                } else {
                    duplicate->interpArray[index].interpCtlr = interpArray[index].interpCtlr;
                }

                if (cloning.cloneMap.GetAt(interpArray[index].blendInterp, counterpart)) {
                    duplicate->interpArray[index].blendInterp = static_cast<NiBlendInterpolator*>(counterpart);
                } else {
                    duplicate->interpArray[index].blendInterp = interpArray[index].blendInterp;
                }
            }
        }
    }

    std::uint8_t unknown10[0x8];
    // 18
    std::uint32_t arraySize;
    // 1C
    std::uint32_t arrayGrowBy;
    // 20
    InterpArrayItem* interpArray;
    std::uint8_t unknown28[0x38];
    // 60
    NiControllerManager* owner;
    // 68
    AnimState state;
    std::uint8_t unknown6C[0x14];
    // 80
    NiControllerSequence* partnerSequence;
    std::uint8_t unknown88[0x8];
    // 90
    NiAVObject* accumRoot;
    std::uint8_t unknown98[0x20];
};
static_assert(offsetof(NiControllerSequence, interpArray) == 0x20, "entry array");
static_assert(offsetof(NiControllerSequence, owner) == 0x60, "owning manager");
static_assert(offsetof(NiControllerSequence, state) == 0x68, "animation state");
static_assert(offsetof(NiControllerSequence, partnerSequence) == 0x80, "partner sequence");
static_assert(offsetof(NiControllerSequence, accumRoot) == 0x90, "accumulation root");
static_assert(sizeof(NiControllerSequence) == 0xB8, "sequence size");
