// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Json, Exception, RuntimeError: EXE_RTTI
// unk18: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <typeinfo>

namespace Json
{
    class Exception : public std::exception
    {
    public:
        Exception(const std::string& a_arg1) :
            unk18(a_arg1)
        {}
        ~Exception() override;

        std::string unk18;  // 18
    };

    class RuntimeError : public Exception
    {
    public:
        RuntimeError(const std::string& a_arg1);
        ~RuntimeError() override;
    };
}
