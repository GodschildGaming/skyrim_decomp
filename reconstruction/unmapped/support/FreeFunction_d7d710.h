// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond7d710, Noded7d710, next, Listd7d710, unknown00, head, unknown28, Allocatord7d710, Tabled7d710, table, reserved, release, g_allocatord7d710, DestroyBased7d710, FreeSizedd7d710: GUESS(low)
#pragma once

struct Noded7d710 {
    Noded7d710* next;
};

struct Listd7d710 {
    char unknown00[32];
    Noded7d710* head;
    char unknown28[16];
};

struct Allocatord7d710 {
    struct Tabled7d710 {
        void (*reserved[12])();
        void (*release)(Allocatord7d710*, void*);
    }* table;
};

extern "C" Allocatord7d710* g_allocatord7d710;
extern "C" void DestroyBased7d710(Listd7d710*);
extern "C" void FreeSizedd7d710(Listd7d710*, unsigned long long);

Listd7d710* Functiond7d710(Listd7d710* list, unsigned flags);
