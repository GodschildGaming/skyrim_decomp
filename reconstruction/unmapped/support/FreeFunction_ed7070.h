// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// CopyPath_ed7070: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// a_source, a_target, a_nameStart, a_nameEnd: GUESS(low); copies a path and finds its last part
#pragma once

#include <cstdint>


// Copies a path with every separator replaced, and returns where its last part begins and ends in the source.
void CopyPath_ed7070(const char* a_source, char* a_target, const char** a_nameStart, const char** a_nameEnd);

char GetSeparator_ed7070();  // callee at 0xed79c0
