// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Blockcfd0d0, sizecfd0d0, refscfd0d0, bytescfd0d0, Allocatorcfd0d0, AllocationOpscfd0d0, earliercfd0d0, allocatecfd0d0, operationscfd0d0, Managercfd0d0, ManagerOpscfd0d0, slotscfd0d0, selectcfd0d0, methodscfd0d0, managercfd0d0, emptycfd0d0, copycfd0d0, Functioncfd0d0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Blockcfd0d0 {
    std::size_t sizecfd0d0;
    long refscfd0d0;
    char bytescfd0d0[1];
};

struct Allocatorcfd0d0;
struct AllocationOpscfd0d0 {
    void* earliercfd0d0[10];
    Blockcfd0d0* (*allocatecfd0d0)(Allocatorcfd0d0*, std::size_t, unsigned);
};

struct Allocatorcfd0d0 {
    AllocationOpscfd0d0* operationscfd0d0;
};

struct Managercfd0d0;
struct ManagerOpscfd0d0 {
    void* slotscfd0d0[15];
    Allocatorcfd0d0* (*selectcfd0d0)(Managercfd0d0*, std::uintptr_t*);
};

struct Managercfd0d0 {
    ManagerOpscfd0d0* methodscfd0d0;
};

extern "C" {
extern Managercfd0d0* managercfd0d0;
extern Blockcfd0d0 emptycfd0d0;
void* copycfd0d0(void*, const void*, std::size_t);
}

std::uintptr_t* Functioncfd0d0(std::uintptr_t* out, const char* source, std::size_t length);
