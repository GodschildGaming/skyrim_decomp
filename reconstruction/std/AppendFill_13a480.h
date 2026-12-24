// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// AppendFill_13a480: GUESS(low) STANDIN; the function object a growing string calls to fill its new storage
// std::basic_string::append: CRASHLOGGER_PDB(59818@2026.10.24); the mapped name, not used
#pragma once

#include <cstddef>
#include <cstring>

struct AppendFill_13a480
{
    void operator()(char* a_new, const char* a_old, std::size_t a_oldSize, std::size_t a_count, char a_character) const;
};
