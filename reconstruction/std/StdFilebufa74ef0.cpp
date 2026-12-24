// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa74ef0 std::filebuf::close
// CI hash: 0xa74ef0 ?close@?$basic_filebuf@DU?$char_traits@D@std@@@std@@QEAAPEAV12@XZ
// 0xa75450 std::filebuf::sync
// CI hash: 0xa75450 ?sync@?$basic_filebuf@DU?$char_traits@D@std@@@std@@MEAAHXZ
// 0xa74d40 std::filebuf::_Init
// CI hash: 0xa74d40 ?_Init@?$basic_filebuf@DU?$char_traits@D@std@@@std@@IEAAXPEAU_iobuf@@W4_Initfl@12@@Z
// Adapted bodies: none.
#include "StdFilebufa74ef0.h"

// Closes the file and resets the buffer.
template std::basic_filebuf<char>* std::basic_filebuf<char>::close();

// Writes out what is left in the buffer.
template int std::basic_filebuf<char>::sync();

// Attaches the buffer to a file.
template void std::basic_filebuf<char>::_Init(FILE*, std::basic_filebuf<char>::_Initfl);
