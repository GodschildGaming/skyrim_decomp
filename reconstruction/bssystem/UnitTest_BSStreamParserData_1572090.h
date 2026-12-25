// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UnitTest_BSStreamParserData_1572090, UnitTest_BSStreamParserStream_1572090: EXE_RTTI STANDIN; views of the classes without the suffix
// UnitTest_BSStreamParserData_1572090::UnitTest_BSStreamParserData_1572090, UnitTest_BSStreamParserStream_1572090::UnitTest_BSStreamParserStream_1572090, ReadTestData, stream: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/MemoryManager.h"
#include "NiBinaryStream.h"
#include "UnitTest_BSStreamParserData_1572180.h"

// The test's in-memory stream. The shared UnitTest_BSStreamParserStream has neither its base nor the
// constructor that installs the read function.
class UnitTest_BSStreamParserStream_1572090 : public NiBinaryStream
{
public:
    UnitTest_BSStreamParserStream_1572090()
    {
        unknown10 = reinterpret_cast<std::uint64_t>(&ReadTestData);
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    static std::uint32_t ReadTestData(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);  // external: 0x1571b40
};
static_assert(sizeof(UnitTest_BSStreamParserStream_1572090) == 0x20, "UnitTest_BSStreamParserStream_1572090 size");

// The test's parser data. The shared UnitTest_BSStreamParserData has no constructor.
class UnitTest_BSStreamParserData_1572090 : public BSStreamParserData
{
public:
    UnitTest_BSStreamParserData_1572090();  // compared: 0x1572090

    UnitTest_BSStreamParserStream_1572090* stream;  // 08
};
static_assert(sizeof(UnitTest_BSStreamParserData_1572090) == 0x10, "UnitTest_BSStreamParserData_1572090 size");
