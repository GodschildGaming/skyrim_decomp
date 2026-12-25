// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xab5d60 KeyedMap_ab5d60<Lookup_ab5750>::Remove
// CI hash: 0xab5d60 ?Remove@?$KeyedMap_ab5d60@VLookup_ab5750@@@@QEAA?AW4Result@1@PEAX@Z
// 0xabf7c0 KeyedMap_ab5d60<Lookup_abf190>::Remove
// CI hash: 0xabf7c0 ?Remove@?$KeyedMap_ab5d60@VLookup_abf190@@@@QEAA?AW4Result@1@PEAX@Z
// 0xab5a20 KeyedMap_ab5d60<Lookup_ab5750>::FindOrInsert
// CI hash: 0xab5a20 ?FindOrInsert@?$KeyedMap_ab5d60@VLookup_ab5750@@@@QEAAPEAXPEAX0@Z
// 0xabf480 KeyedMap_ab5d60<Lookup_abf190>::FindOrInsert
// CI hash: 0xabf480 ?FindOrInsert@?$KeyedMap_ab5d60@VLookup_abf190@@@@QEAAPEAXPEAX0@Z
// Adapted bodies: none.
#include "KeyedMap_ab5d60.h"

// Removes a key and tells whether the map held it.
template <class Lookup>
typename KeyedMap_ab5d60<Lookup>::Result KeyedMap_ab5d60<Lookup>::Remove(void* a_key)
{
    const std::int64_t index = this->FindKey(a_key);
    bool valid;
    if (*this->IsValid(&valid, index)) {
        this->RemoveAt(index);
        return kDone;
    }
    return kNotFound;
}

// Returns the value of a key; a key that is not in the map yet gets the default value.
template <class Lookup>
void* KeyedMap_ab5d60<Lookup>::FindOrInsert(void* a_key, void* a_default)
{
    bool valid;
    const std::int64_t index = this->FindKey(a_key);
    if (*this->IsValid(&valid, index)) {
        return this->GetValue(index);
    }
    this->Insert(a_key, a_default);
    return a_default;
}

template class KeyedMap_ab5d60<Lookup_ab5750>;
template class KeyedMap_ab5d60<Lookup_abf190>;
