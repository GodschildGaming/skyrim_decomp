// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefCount17b1810, Objectd07fb0, Resource17b1810: GUESS(low) STANDIN
// unk08, Functiond07fb0, unk10, unk18, g_resource20ce5c8: GUESS(low)
#pragma once

class RefCount17b1810
{
public:
    virtual ~RefCount17b1810();  // 00

    int unk08;  // 08
};

class Objectd07fb0
{
public:
    void Functiond07fb0();
};

class Resource17b1810 : public RefCount17b1810
{
public:
    ~Resource17b1810()
    {
        if (unk10 == 0 && unk18) {
            unk18->Functiond07fb0();
        }
    }

    int unk10;            // 10
    Objectd07fb0* unk18;  // 18
};

extern Resource17b1810 g_resource20ce5c8;
