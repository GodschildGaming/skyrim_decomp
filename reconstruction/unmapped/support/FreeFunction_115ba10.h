// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function115ba10, Function115ba30, Callback115ba30, g_callback333ae70, Node115ba30, Point115ba30, Collector115ba30: GUESS(low) STANDIN
#pragma once

struct Node115ba30;
struct Point115ba30;
struct Collector115ba30;

using Callback115ba30 = void (*)(const Node115ba30* a_node, const Point115ba30* a_point, Collector115ba30* a_collector);

void Function115ba30(const Node115ba30* a_node, const Point115ba30* a_point, Collector115ba30* a_collector);  // at 0x115ba30, declared only

extern Callback115ba30 g_callback333ae70;  // the global at 0x333ae70

void Function115ba10();
