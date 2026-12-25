// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recte6c810, Ownere6c810: GUESS(low) STANDIN
// a_left, a_top, a_right, a_bottom, unk00, unk04, unk08, unk0C, Unk_01, Unk_02, Functione6c810: GUESS(low)
#pragma once

struct Recte6c810
{
    Recte6c810(int a_left, int a_top, int a_right, int a_bottom) :
        unk00(a_left),
        unk04(a_top),
        unk08(a_right),
        unk0C(a_bottom)
    {
    }

    int unk00;  // 00
    int unk04;  // 04
    int unk08;  // 08
    int unk0C;  // 0C
};

class Ownere6c810
{
public:
    virtual ~Ownere6c810();  // 00
    virtual int Unk_01();    // 01
    virtual int Unk_02();    // 02

    Recte6c810 Functione6c810();
};
