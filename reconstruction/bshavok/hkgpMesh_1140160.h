// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkgpMesh_1140160::isClosedManifold, hkgpMesh_1140160, Triangle, Edge, isClosedManifold, isBound, m_next, m_links, m_t, m_i, m_triangles, t, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unknown00, unknown08, a_triangle, a_index, e: GUESS(low); byte ranges this unit does not read
#pragma once

#include <cstdint>

// Partial view of hkgpMesh_1140160: only the triangle list is read.
struct hkgpMesh_1140160 {
    // Partial view of Triangle: the list link and the three neighbour words.
    struct Triangle {
        Triangle* m_next;               // 00
        std::uint8_t unknown08[0x20];   // 08
        std::uintptr_t m_links[3];      // 28
    };
    struct Edge {
        Triangle* m_t;  // 00
        int m_i;        // 08
        Edge(Triangle* a_triangle, int a_index) : m_t(a_triangle), m_i(a_index) {}
        // The low two bits of a link are flags; the rest is the neighbour.
        bool isBound() const { return (m_t->m_links[m_i] & ~std::uintptr_t(3)) != 0; }
    };
    std::uint8_t unknown00[0x30];  // 00
    Triangle* m_triangles;         // 30
    bool isClosedManifold() const;  // compared: 0x1140160
};
