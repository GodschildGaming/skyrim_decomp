// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: original, written from the pinned image listing; UnpackBool, UnpackFloat and the readers follow the merged NativeFunction2_a62090.h, NativeFunction2_a59b80.h and NativeFunction2_a59a20.h, PackObject the merged NativeFunction2_a5a560.h.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString: EXE_RTTI
// NativeFunctionValues, PackBool, PackFloat, NativeFunctionPlainValues, UnpackBool, UnpackFloat, UnpackSInt, UnpackArgument, PackObject, GetString, EmptyFixedString: GUESS(low)
// How the dispatchers move plain numbers, truth values and strings in and out of script values.
#pragma once

#include "NativeFunctionBase.h"

namespace BSScript
{
    // The string a script value holds.
    const BSFixedString& GetString(const Variable& a_var);

    // The shared empty string.
    const BSFixedString& EmptyFixedString();

    // The word a script value holds for a native value.
    struct NativeFunctionValues
    {
        static std::uint32_t PackBool(bool a_value) { return a_value ? 1u : 0u; }

        // A float is held as its bits.
        static std::uint32_t PackFloat(float a_value) { return *reinterpret_cast<const std::uint32_t*>(&a_value); }
    };

    inline Variable PackObject(std::int32_t a_value, IVirtualMachine&)
    {
        Variable result(TypeInfo::kInt);
        result.value = static_cast<std::uint32_t>(a_value);
        return result;
    }

    inline Variable PackObject(std::uint32_t a_value, IVirtualMachine&)
    {
        Variable result(TypeInfo::kInt);
        result.value = a_value;
        return result;
    }

    inline Variable PackObject(bool a_src, IVirtualMachine&)
    {
        Variable result(TypeInfo::kBool);
        result.value = NativeFunctionValues::PackBool(a_src);
        return result;
    }

    inline Variable PackObject(float a_src, IVirtualMachine&)
    {
        Variable result(TypeInfo::kFloat);
        result.value = NativeFunctionValues::PackFloat(a_src);
        return result;
    }

    // Reads a plain value out of a script value; a value of another type reads as false or zero.
    struct NativeFunctionPlainValues
    {
        static bool UnpackBool(const Variable& a_var)
        {
            return a_var.type.GetUnmangledRawType() == TypeInfo::kBool ? (a_var.value != 0) : false;
        }

        // The value word holds the bits of the float.
        static float UnpackFloat(const Variable& a_var)
        {
            return a_var.type.GetUnmangledRawType() == TypeInfo::kFloat ? *reinterpret_cast<const float*>(&a_var.value) : 0.0f;
        }

        static std::int32_t UnpackSInt(const Variable& a_var)
        {
            if (a_var.type.GetUnmangledRawType() == TypeInfo::kInt) {
                return static_cast<std::int32_t>(a_var.value);
            }
            return 0;
        }
    };

    // An argument the script left out reads as false.
    template <>
    inline bool UnpackArgument<bool>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page, IVirtualMachine&)
    {
        if (a_index < a_frame.size) {
            return NativeFunctionPlainValues::UnpackBool(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page));
        }
        return false;
    }

    // An argument the script left out reads as zero.
    template <>
    inline float UnpackArgument<float>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page, IVirtualMachine&)
    {
        if (a_index < a_frame.size) {
            return NativeFunctionPlainValues::UnpackFloat(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page));
        }
        return 0.0f;
    }

    // An argument the script left out reads as zero.
    template <>
    inline std::int32_t UnpackArgument<std::int32_t>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page, IVirtualMachine&)
    {
        if (a_index < a_frame.size) {
            return NativeFunctionPlainValues::UnpackSInt(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page));
        }
        return 0;
    }

    // Script integers are signed; a negative one reads as zero, like an argument the script left out.
    template <>
    inline std::uint32_t UnpackArgument<std::uint32_t>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page, IVirtualMachine&)
    {
        if (a_index < a_frame.size) {
            std::int32_t value = NativeFunctionPlainValues::UnpackSInt(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page));
            return value >= 0 ? static_cast<std::uint32_t>(value) : 0u;
        }
        return 0u;
    }

    // An argument the script left out reads as the empty string.
    template <>
    inline const BSFixedString& UnpackArgument<const BSFixedString&>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page, IVirtualMachine&)
    {
        if (a_index < a_frame.size) {
            return GetString(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page));
        }
        return EmptyFixedString();
    }
}
