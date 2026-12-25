// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared header).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBoneMatrixSetterI, BSReloadShaderI, BSShader, BSBloodSplatterShader: EXE_RTTI STANDIN; partial: the members of BSShader and the derived shader, and the other virtuals of all of them, are left out
// g_bloodSplatterShader: GUESS(low)
#pragma once

#include "gamebryo/nimain/NiPointer.h"

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI() = default;
};

class BSReloadShaderI
{
public:
    virtual ~BSReloadShaderI() = default;
};

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    virtual ~BSShader();  // callee at 0x1578a30
};

class BSBloodSplatterShader;
extern BSBloodSplatterShader* g_bloodSplatterShader;

class BSBloodSplatterShader : public BSShader
{
public:
    virtual ~BSBloodSplatterShader();
};
