// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function606890, Callback606890, handler606890, dispatch606890, manager606890, pending606890, destroy606890, complete606890, methods606890, methods, handler, storage, target: GUESS(low)
#pragma once

struct Callback606890 {
    const void* methods;
    void (*handler)();
    void* storage[5];
    Callback606890* target;
};

extern void* pending606890;
extern void* manager606890;
extern const void* const methods606890[];
void handler606890();
void destroy606890(void*);
int dispatch606890(void*, Callback606890*, Callback606890*);
void complete606890(bool, bool);

void Function606890(int status, int retry);
