// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; through hkbNode_b06940.h, CommonLibSSE-NG declarations and the sibling declarations of hkBool.h; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMoppBvTreeShapeBase_b41130, hkpShape_b41130, hkpBvTreeShape_b41130, hkpMoppCode_b41130: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the classes are hkMoppBvTreeShapeBase, hkpShape, hkpBvTreeShape and hkpMoppCode, partial views without the virtual functions after the destructor
// a_type, a_code, a_bvTreeType: GUESS(low)
// hkpShape::userData, hkpShape::type, hkpBvTreeShape::bvTreeType, hkpMoppCode::info, hkpMoppCode::data, hkMoppBvTreeShapeBase::code, hkMoppBvTreeShapeBase::moppData, hkMoppBvTreeShapeBase::moppDataSize, hkMoppBvTreeShapeBase::codeInfoCopy: CRASHLOGGER_PDB(59818@2026.10.24)
// hkReferencedObject, hkVector4, hkArray, hkEnum8: declared in bshavok/hkbNode_b06940.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

// The packed tree of a mopp shape: the numbers that place it, and its bytes.
class hkpMoppCode_b41130 : public hkReferencedObject
{
public:
    hkVector4             info;  // 10
    hkArray<std::uint8_t> data;  // 20
};
static_assert(offsetof(hkpMoppCode_b41130, data) == 0x20, "hkpMoppCode::data offset");

class hkpShape_b41130 : public hkReferencedObject
{
public:
    explicit hkpShape_b41130(std::uint32_t a_type) :
        userData(0),
        type(a_type)
    {}

    std::uint64_t userData;  // 10
    std::uint32_t type;      // 18
};

class hkpBvTreeShape_b41130 : public hkpShape_b41130
{
public:
    hkpBvTreeShape_b41130(std::uint32_t a_type, std::int8_t a_bvTreeType) :
        hkpShape_b41130(a_type),
        bvTreeType(a_bvTreeType)
    {}

    hkEnum8 bvTreeType;  // 20
};

class hkMoppBvTreeShapeBase_b41130 : public hkpBvTreeShape_b41130
{
public:
    hkMoppBvTreeShapeBase_b41130(std::uint32_t a_type, const hkpMoppCode_b41130* a_code);
    ~hkMoppBvTreeShapeBase_b41130() override;

    const hkpMoppCode_b41130* code;          // 28
    const std::uint8_t*       moppData;      // 30
    std::uint32_t             moppDataSize;  // 38
    hkVector4                 codeInfoCopy;  // 40
};
static_assert(sizeof(hkMoppBvTreeShapeBase_b41130) == 0x50, "hkMoppBvTreeShapeBase size");
