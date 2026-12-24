// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Shapeb3c9d0, Queryb3c9d0, Bodyb3c9d0, Functionb3c9d0, shape: GUESS(low) STANDIN
#pragma once

class Shapeb3c9d0
{
public:
    virtual ~Shapeb3c9d0();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Queryb3c9d0(void* a_first, void* a_second, void* a_third, void* a_fourth);
};

struct Bodyb3c9d0
{
    Shapeb3c9d0* shape;  // 00
};

void Functionb3c9d0(void* a_agent, const Bodyb3c9d0* a_body, void* a_first, void* a_second, void* a_third, void* a_unused, void* a_fourth);
