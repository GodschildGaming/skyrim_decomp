// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1572090 UnitTest_BSStreamParserData_1572090::UnitTest_BSStreamParserData_1572090
// CI hash: 0x1572090 ??0UnitTest_BSStreamParserData_1572090@@QEAA@XZ
// Adapted bodies: none
#include "UnitTest_BSStreamParserData_1572090.h"

// Makes the test stream that the parser data owns.
UnitTest_BSStreamParserData_1572090::UnitTest_BSStreamParserData_1572090()
    : stream(new UnitTest_BSStreamParserStream_1572090())
{
}
