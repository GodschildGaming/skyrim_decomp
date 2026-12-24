// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBoxConstructor, BSShapeConstructor: EXE_RTTI
// width, height, depth, BuildShape1572e80, CreateBox1572990, a_size, a_target, a_constructor, a_arg2, a_arg3, a_arg4: GUESS(low) STANDIN; the owner of the functions is unknown
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include "NiPoint3_1a18a0.h"

// The base of the classes that describe a simple shape. Only the destructor is known.
class BSShapeConstructor
{
public:
    virtual ~BSShapeConstructor();  // callee at 0x158fb70
};

class BSBoxConstructor : public BSShapeConstructor
{
public:
    explicit BSBoxConstructor(const NiPoint3& a_size) : width(a_size.x), height(a_size.y), depth(a_size.z) {}

    float width;   // 08
    float height;  // 0C
    float depth;   // 10
};

void BuildShape1572e80(void* a_target, BSShapeConstructor* a_constructor, void* a_arg2, void* a_arg3, void* a_arg4);  // callee at 0x1572e80

void CreateBox1572990(void* a_target, const NiPoint3& a_size, void* a_arg2, void* a_arg3, void* a_arg4);
