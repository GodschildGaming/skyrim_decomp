// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13a480 AppendFill_13a480::operator()
// CI hash: 0x13a480 ??RAppendFill_13a480@@QEBAXPEADPEBD_K2D@Z
// Adapted bodies: none.
#include "AppendFill_13a480.h"

// CrashLogger names 0x13a480 after std::basic_string::append(count, character). The body is only the step that
// fills the new storage, so the unit names it for that step.
// Copies the old text, adds the character a_count times and ends the text with a zero.
void AppendFill_13a480::operator()(char* a_new, const char* a_old, std::size_t a_oldSize, std::size_t a_count, char a_character) const
{
    std::memcpy(a_new, a_old, a_oldSize);
    std::memset(a_new + a_oldSize, a_character, a_count);
    a_new[a_oldSize + a_count] = 0;
}
