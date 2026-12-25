// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original; explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// basic_stringstream: EXE_RTTI; the table the function stores belongs to std::basic_stringstream<char>
// BasicStringStream: GUESS(low) STANDIN; the name of this unit only
#pragma once

#include <sstream>

namespace std
{
    // Only the destructor is instantiated in this unit.
    extern template class basic_stringstream<char, char_traits<char>, allocator<char>>;
}

// Nothing uses this type. It is here because a header in this repository has to declare the class its file is named
// after, and the compared function belongs to std::basic_stringstream, which the compiler's own header declares.
struct BasicStringStream
{
};
