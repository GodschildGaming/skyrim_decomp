// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1268c0, Node1268c0, reserved, next: GUESS(low)
#pragma once

struct Node1268c0 {
    unsigned char reserved[48];
    Node1268c0* next;
};

Node1268c0* Function1268c0(Node1268c0* entry, Node1268c0** head);
