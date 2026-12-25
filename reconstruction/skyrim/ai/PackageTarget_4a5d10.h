// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp:967
// PackageTarget, Copy, SetTargType, SetTargReference, SetTargObject, SetTargObjectType, SetTargValue, GetTargValue, GetTargAlias, SetTargAlias, GetTargInterrupt, SetTargInterrupt, GetTargRefOrObj, SetTargRefOrObj, GetTargObject, GetTargObjectType, GetTargReference, eTargType, iRefHandle, pObject, pRefOrObj, eObjType, uiAliasID, eInterruptTarg, iValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PACKAGE_OBJECT_TYPE, PACK_INTERRUPT_TARGET, PACK_TARG_TYPE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetRef, AITargetContext: GUESS(medium); the names in the cited file src/f4staging/f4blk_1406b0000_1_f4.cpp:195 of the same sibling
// ReferenceHandle4a5d10, value, g_nullHandle219e55c, k* enumerators, a_type, a_handle, a_object, a_alias, a_target, a_value, a_form, a_source, a_context: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;
class TESObjectREFR;
struct AITargetContext;
template <class T>
class BSPointerHandle;

extern const std::uint32_t g_nullHandle219e55c;  // data at 0x219e55c

// A handle of an object reference; a new one names nothing.
struct ReferenceHandle4a5d10
{
    ReferenceHandle4a5d10() : value(g_nullHandle219e55c) {}
    explicit ReferenceHandle4a5d10(std::uint32_t a_value) : value(a_value) {}

    std::uint32_t value;  // 00
};

enum PACKAGE_OBJECT_TYPE
{
    kNoObjectType = 0
};

enum PACK_INTERRUPT_TARGET
{
    kNoInterruptTarget = -1
};

// Which member of the target is in use.
enum PACK_TARG_TYPE : std::uint8_t
{
    kReference = 0,
    kObject = 1,
    kObjectType = 2,
    kReferenceOrObject = 3,
    kAlias = 4,
    kInterrupt = 5
};

// The target of a package. Each reader gives a neutral value, and each writer does nothing, when the target is of another type;
// the value is the exception, it is read and written for every type.
class PackageTarget
{
public:
    void Copy(PackageTarget* a_source);

    void SetTargType(PACK_TARG_TYPE a_type);  // callee at 0x4a5bd0

    // Finds the reference the target stands for.
    BSPointerHandle<TESObjectREFR> GetRef(const AITargetContext& a_context) const;  // callee at 0x4a5a30

    ReferenceHandle4a5d10 GetTargReference() const
    {
        if (eTargType == kReference) {
            return ReferenceHandle4a5d10(iRefHandle);
        }
        return ReferenceHandle4a5d10();
    }

    void SetTargReference(ReferenceHandle4a5d10 a_handle)
    {
        if (eTargType == kReference) {
            iRefHandle = a_handle.value;
        }
    }

    TESForm* GetTargObject() const { return eTargType == kObject ? pObject : nullptr; }

    void SetTargObject(TESForm* a_object)
    {
        if (eTargType == kObject) {
            pObject = a_object;
        }
    }

    PACKAGE_OBJECT_TYPE GetTargObjectType() const { return eTargType == kObjectType ? eObjType : kNoObjectType; }

    void SetTargObjectType(PACKAGE_OBJECT_TYPE a_type)
    {
        if (eTargType == kObjectType) {
            eObjType = a_type;
        }
    }

    std::uint32_t GetTargAlias() const { return eTargType == kAlias ? uiAliasID : 0xFFFFFFFF; }

    void SetTargAlias(std::uint32_t a_alias)
    {
        if (eTargType == kAlias) {
            uiAliasID = a_alias;
        }
    }

    std::int32_t GetTargValue() const { return iValue; }
    void         SetTargValue(std::int32_t a_value) { iValue = a_value; }

    PACK_INTERRUPT_TARGET GetTargInterrupt() const { return eTargType == kInterrupt ? eInterruptTarg : kNoInterruptTarget; }

    void SetTargInterrupt(PACK_INTERRUPT_TARGET a_target)
    {
        if (eTargType == kInterrupt) {
            eInterruptTarg = a_target;
        }
    }

    TESForm* GetTargRefOrObj() const { return eTargType == kReferenceOrObject ? pRefOrObj : nullptr; }

    void SetTargRefOrObj(TESForm* a_form)
    {
        if (eTargType == kReferenceOrObject) {
            pRefOrObj = a_form;
        }
    }

    PACK_TARG_TYPE eTargType;  // 00
    union
    {
        std::uint32_t         iRefHandle;
        TESForm*              pObject;
        TESForm*              pRefOrObj;
        PACKAGE_OBJECT_TYPE   eObjType;
        std::uint32_t         uiAliasID;
        PACK_INTERRUPT_TARGET eInterruptTarg;
    };                    // 08
    std::int32_t iValue;  // 10
};
static_assert(offsetof(PackageTarget, iRefHandle) == 0x08, "the target data offset");
static_assert(offsetof(PackageTarget, iValue) == 0x10, "iValue offset");
