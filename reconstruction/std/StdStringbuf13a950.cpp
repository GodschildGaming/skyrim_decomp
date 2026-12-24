// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13a950 std::stringbuf::pbackfail
// CI hash: 0x13a950 ?pbackfail@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z
// Adapted bodies: none.
#include "StdStringbuf13a950.h"

// Puts a character back into the buffer.
template int std::basic_stringbuf<char>::pbackfail(int);
