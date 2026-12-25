// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing, over the compiler's own standard map; EraseRange has the form of that map's range erase.
// SPDX-License-Identifier: CC0-1.0
// NodeAllocator_110dc0, NodeAllocator_114820, NodeAllocator_1246f0, EraseRange: GUESS(low) STANDIN; the classes stand for the owner of each tree
// NameMap110dc0, KeyMap114820, NameMap1246f0: GUESS(low); maps whose nodes hold a string and 8 more bytes, after the string in the first and third and before it in the second
// Part110dc0, Part114820, Part1246f0: GUESS(low); placeholders for the types behind those 8 bytes, which nothing here reads
// Function124040: GUESS(low); the merged unmapped/support/FreeFunction_124040, which empties the third tree. Declared again here because its owner class has another name there
// g_names369ad10, g_names369ad38, g_names369ae40: GUESS(low); they are the g_tree_369ad10, g_tree_369ad38 and g_tree_369ae40 of the merged headers, which show only the head and the size. They have their own names here because the type differs
// a_first, a_last: GUESS(low)
#pragma once

#include <map>
#include <string>

#include "../unmapped/support/FreeFunction_110680.h"
#include "../unmapped/support/FreeFunction_113b70.h"

class Part110dc0;
class Part114820;
class Part1246f0;

using NameMap110dc0 = std::map<std::string, Part110dc0*>;
using KeyMap114820 = std::map<Part114820*, std::string>;
using NameMap1246f0 = std::map<std::string, Part1246f0*>;

extern NameMap110dc0 g_names369ad10;
extern KeyMap114820  g_names369ad38;
extern NameMap1246f0 g_names369ae40;

// Works on the global map at 0x369ad10 only; the object itself is not used.
class NodeAllocator_110dc0 : public NodeAllocator_110a30
{
public:
    // Removes the entries from a_first up to a_last and returns the position after them.
    NameMap110dc0::iterator EraseRange(NameMap110dc0::const_iterator a_first, NameMap110dc0::const_iterator a_last);  // compared: 0x110dc0
};

// Works on the global map at 0x369ad38 only; the object itself is not used.
class NodeAllocator_114820 : public NodeAllocator_114110
{
public:
    // Removes the entries from a_first up to a_last and returns the position after them.
    KeyMap114820::iterator EraseRange(KeyMap114820::const_iterator a_first, KeyMap114820::const_iterator a_last);  // compared: 0x114820
};

class NodeAllocator_1246f0;

void Function124040(NodeAllocator_1246f0* a_allocator);  // callee at 0x124040

// Works on the global map at 0x369ae40 only; the object itself is not used.
class NodeAllocator_1246f0
{
public:
    // Removes the entries from a_first up to a_last and returns the position after them.
    NameMap1246f0::iterator EraseRange(NameMap1246f0::const_iterator a_first, NameMap1246f0::const_iterator a_last);  // compared: 0x1246f0
};
