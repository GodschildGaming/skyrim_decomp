// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Shared369ad10, g_storage369ad10, Shared369ad38, g_storage369ad38, Shared369ae40, g_storage369ae40, Function111fd0, Function1125f0, Function1126d0, Function1159a0, Function115e30, Function115eb0, Function1253f0, Function125720, Function125750: GUESS(low); named after their addresses, the pointed-to types are unknown
// guess: each storage holds a shared pointer; the functions show two pointers that start empty, which fits other types too
#pragma once

#include <memory>
#include <new>
#include <type_traits>

struct Shared369ad10;
extern std::aligned_storage_t<sizeof(std::shared_ptr<Shared369ad10>), alignof(std::shared_ptr<Shared369ad10>)> g_storage369ad10;

struct Shared369ad38;
extern std::aligned_storage_t<sizeof(std::shared_ptr<Shared369ad38>), alignof(std::shared_ptr<Shared369ad38>)> g_storage369ad38;

struct Shared369ae40;
extern std::aligned_storage_t<sizeof(std::shared_ptr<Shared369ae40>), alignof(std::shared_ptr<Shared369ae40>)> g_storage369ae40;

std::shared_ptr<Shared369ad10>* Function111fd0();
std::shared_ptr<Shared369ad10>* Function1125f0();
std::shared_ptr<Shared369ad10>* Function1126d0();
std::shared_ptr<Shared369ad38>* Function1159a0();
std::shared_ptr<Shared369ad38>* Function115e30();
std::shared_ptr<Shared369ad38>* Function115eb0();
std::shared_ptr<Shared369ae40>* Function1253f0();
std::shared_ptr<Shared369ae40>* Function125720();
std::shared_ptr<Shared369ae40>* Function125750();
