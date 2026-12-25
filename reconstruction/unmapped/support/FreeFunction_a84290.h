// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona84290, Nodea84290, left, parent, right, color, sentinel, data, flags, payload, Detacha84290, Cleara84290, Releasea84290, Disposea84290: GUESS(low)
#pragma once

struct Nodea84290 {
    Nodea84290* left;
    Nodea84290* parent;
    Nodea84290* right;
    unsigned char color;
    bool sentinel;
    void* data;
    unsigned flags;
    alignas(8) char payload[0x28];
};
Nodea84290* Detacha84290(void*, Nodea84290*);
void Cleara84290(void*);
extern "C" __declspec(dllimport) void Releasea84290(void*);
void Disposea84290(void*, unsigned long long);

Nodea84290** Functiona84290(void* tree, Nodea84290** result, Nodea84290* node);
