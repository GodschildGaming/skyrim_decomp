// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRenderer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, only the slots up to the ones called here
// Matrix, Cxform, SetUserMatrix, SetCxform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01 to Slot0E, SetRendererCxform, SetRendererUserMatrix, transform, matrix: GUESS(low); guess: the global g_singleton123ea0 is the renderer, told by the slots called and by the count functions 0xcf31e0 and 0xcf3250 used on it
#pragma once

#include "unmapped/support/FreeFunction_123ea0.h"

class GRenderer
{
public:
    class Matrix;
    class Cxform;

    virtual ~GRenderer();
    virtual void Slot01();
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
    // 0F
    virtual void SetUserMatrix(const Matrix& matrix);
    // 10
    virtual void SetCxform(const Cxform& transform);
};

void SetRendererCxform(const GRenderer::Cxform& transform);    // compared: 0x15e19f0
void SetRendererUserMatrix(const GRenderer::Matrix& matrix);  // compared: 0x15e1c60
