// Source exposure: mixed (pinned image and community function boundaries, through the included header).
// Code origin: original reconstruction written from the pinned image listing; the merged twin at 0x1409770 has the same steps.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14097e0 ErrorText14097e0::SetConversionError
// CI hash: 0x14097e0 ?SetConversionError@ErrorText14097e0@@QEAAXPEBD@Z
// Adapted bodies: none.
#include "ErrorText14097e0.h"

// Puts the key between the start of the message and the closing quote.
void ErrorText14097e0::SetConversionError(const char* a_key)
{
    Clear();
    Forward_128baf0(this, gText1b10770, StrLen_128eb90(gText1b10770));
    NullCheckedLogForwarders::Wrap1328a50(this, a_key);
    Forward_128baf0(this, gText1b588fc, StrLen_128eb90(gText1b588fc));
}
