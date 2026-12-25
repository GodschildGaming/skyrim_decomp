// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of a standard template over stand-in element types
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xa84130 std::_Tree<>::erase
// CI hash: 0xa84130 ?erase@?$_Tree@V?$_Tmap_traits@UJsonKey@@UJsonValue@@U?$less@UJsonKey@@@std@@V?$allocator@U?$pair@$$CBUJsonKey@@UJsonValue@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUJsonKey@@UJsonValue@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUJsonKey@@UJsonValue@@@std@@@std@@@std@@@2@0@Z
#include "JsonObjectValues_a84130.h"

// Emits the members of the map, among them the compared erase, which removes a range of entries.
template class std::map<JsonKey, JsonValue>;
