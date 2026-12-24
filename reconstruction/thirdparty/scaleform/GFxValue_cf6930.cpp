// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcf6930 GFxValue_cf6930::ObjectInterface::PopBack
// CI hash: 0xcf6930 ?PopBack@ObjectInterface@GFxValue_cf6930@@QEAA_NPEAXPEAV2@@Z
// Adapted bodies: none.
#include "GFxValue_cf6930.h"

// Takes the last element off an array and hands it out if the caller wants it. An empty array gives an undefined value.
bool GFxValue_cf6930::ObjectInterface::PopBack(void* a_data, GFxValue_cf6930* a_value)
{
    ArrayObjectcf6930* const array = static_cast<ArrayObjectcf6930*>(static_cast<ObjectPartcf6930*>(a_data));
    Levelcf6930* const level = movieRoot->level;
    Environmentcf6930* const environment = level->GetEnvironment();
    const std::int32_t count = array->count;
    if (count <= 0) {
        if (a_value) {
            a_value->SetUndefined();
        }
        return false;
    }
    if (a_value) {
        movieRoot->ConvertToValue(environment, array->elements[count - 1], a_value);
    }
    array->RemoveLast();
    return true;
}
