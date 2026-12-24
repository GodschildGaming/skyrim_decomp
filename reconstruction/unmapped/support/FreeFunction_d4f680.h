// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond4f680, Node_d4f680, Owner_d4f680, List_d4f680, NodeOps_d4f680, OwnerOps_d4f680, slots, detach, remove, ops, unknown, owner, gap, next, head, Release_d4f680: GUESS(low)
#pragma once

struct Node_d4f680;
struct Owner_d4f680;

struct NodeOps_d4f680 {
    void* slots[34];
    void (*detach)(Node_d4f680*);
};

struct OwnerOps_d4f680 {
    void* slots[36];
    void (*remove)(Owner_d4f680*, Node_d4f680*);
};

struct Owner_d4f680 {
    OwnerOps_d4f680* ops;
};

struct Node_d4f680 {
    NodeOps_d4f680* ops;
    unsigned char unknown[0x28];
    Owner_d4f680* owner;
    unsigned char gap[0x88];
    Node_d4f680* next;
};

struct List_d4f680 {
    unsigned char unknown[0x2B70];
    Node_d4f680* head;
};

extern "C" void Release_d4f680(Node_d4f680*);

void Functiond4f680(List_d4f680* list);
