// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; a location in the FO3 sibling, reported by the origin check and not opened).
// Code origin: reconstruction written from the pinned image listing; member names from CommonLibSSE-NG; the bodies named under "Adapted bodies" are adapted from it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TypeInfo::operator= is similar to CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp and SimpleArray::operator[] to include/RE/M/MemoryManager.h (MIT).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:6400 resembles SimpleArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSScript, NF_util, StaticFunctionTag, NativeFunction0, NativeFunction1, NativeFunction2, NativeLatentFunction1: EXE_RTTI
// NativeFunctionBase, NativeFunctionBase::NativeFunctionBase, _name, _objName, _stateName, _retType, _descTable, _isStatic, _isCallableFromTasklet, _isLatent, _userFlags, _docString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SimpleArray, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these constructors use is declared
// VDescTable, _ptr, get, entries, paramCount, totalEntries, TypeInfo, TypeInfo::RawType, GetRawType, IVirtualMachine, BSFixedString, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNone, kObject, kString, kInt, kFloat, kBool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Parameter, Parameter::name, IsStatic, Stub, _stub, unk08, type, raw, a_vm, kNativeFunctionContext: GUESS(low)
// How the objects that bind a native callback to a Papyrus function are built: the shared part takes the
// names and the number of parameters, then the binding records its callback and the script types of the
// result and of every parameter.
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"

class BSFixedString;

namespace BSScript
{
    class IVirtualMachine;
    struct StaticFunctionTag;

    // A counted pointer; only the read is declared.
    template <class T>
    class BSTSmartPointer
    {
    public:
        T* get() const { return _ptr; }

        T* _ptr;  // 00
    };

    // A script type: a small number for a built-in one, else a pointer to the script class.
    class TypeInfo
    {
    public:
        enum RawType : std::uint32_t
        {
            kNone = 0,
            kObject = 1,
            kString = 2,
            kInt = 3,
            kFloat = 4,
            kBool = 5
        };

        TypeInfo(RawType a_type)
        {
            raw = 0;
            type = a_type;
        }

        TypeInfo& operator=(const TypeInfo& a_rhs)
        {
            raw = a_rhs.raw;
            return *this;
        }

        union
        {
            RawType       type;
            std::uint64_t raw;
        };
    };

    // The script type of a native type. A pointer to a form stands for the script class of that form, which
    // the machine looks up; one instantiation per form type.
    template <class T>
    TypeInfo GetRawType(IVirtualMachine* a_vm);

    template <>
    inline TypeInfo GetRawType<void>(IVirtualMachine*)
    {
        return TypeInfo::kNone;
    }

    template <>
    inline TypeInfo GetRawType<const BSFixedString&>(IVirtualMachine*)
    {
        return TypeInfo::kString;
    }

    template <>
    inline TypeInfo GetRawType<std::int32_t>(IVirtualMachine*)
    {
        return TypeInfo::kInt;
    }

    template <>
    inline TypeInfo GetRawType<std::uint32_t>(IVirtualMachine*)
    {
        return TypeInfo::kInt;
    }

    template <>
    inline TypeInfo GetRawType<float>(IVirtualMachine*)
    {
        return TypeInfo::kFloat;
    }

    template <>
    inline TypeInfo GetRawType<bool>(IVirtualMachine*)
    {
        return TypeInfo::kBool;
    }

    // Functions that belong to a script rather than to an object are bound with StaticFunctionTag.
    template <class Base>
    struct IsStatic
    {
        enum : bool { value = false };
    };

    template <>
    struct IsStatic<StaticFunctionTag>
    {
        enum : bool { value = true };
    };

    namespace NF_util
    {
        struct Parameter
        {
            const char* name;  // 00
            TypeInfo    type;  // 08
        };

        // An array of a fixed length.
        template <class T>
        class SimpleArray
        {
        public:
            T& operator[](std::uint32_t a_index) { return _data[a_index]; }

            T* _data;  // 00
        };

        struct VDescTable
        {
            SimpleArray<Parameter> entries;       // 00
            std::uint16_t          paramCount;    // 08
            std::uint16_t          totalEntries;  // 0A
        };

        // Partial: only the slots a new object needs to name are declared.
        class NativeFunctionBase
        {
        public:
            NativeFunctionBase(const char* a_fnName, const char* a_className, bool a_isStatic, std::uint32_t a_numParams);
            virtual ~NativeFunctionBase();  // 00

            std::uint32_t unk08;                   // 08
            const char*   _name;                   // 10
            const char*   _objName;                // 18
            const char*   _stateName;              // 20
            TypeInfo      _retType;                // 28
            VDescTable    _descTable;              // 30
            bool          _isStatic;               // 40
            bool          _isCallableFromTasklet;  // 41
            bool          _isLatent;               // 42
            std::uint32_t _userFlags;              // 44
            const char*   _docString;              // 48
        };
        static_assert(sizeof(NativeFunctionBase) == 0x50, "NativeFunctionBase size");
    }

    // The memory context the script types are looked up in.
    enum : std::uint32_t { kNativeFunctionContext = 0x14 };

    template <class Base, class R>
    class NativeFunction0 : public NF_util::NativeFunctionBase
    {
    public:
        using Stub = void*;

        NativeFunction0(const char* a_fnName, const char* a_className, Stub a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase(a_fnName, a_className, IsStatic<Base>::value, 0),
            _stub(a_callback)
        {
            AutoMemContext context(kNativeFunctionContext);
            _retType = GetRawType<R>(a_vm.get());
        }
        ~NativeFunction0() override;

        Stub _stub;  // 50
    };

    template <class Base, class R, class A0>
    class NativeFunction1 : public NF_util::NativeFunctionBase
    {
    public:
        using Stub = void*;

        NativeFunction1(const char* a_fnName, const char* a_className, Stub a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase(a_fnName, a_className, IsStatic<Base>::value, 1),
            _stub(a_callback)
        {
            AutoMemContext context(kNativeFunctionContext);
            _retType = GetRawType<R>(a_vm.get());
            _descTable.entries[0].type = GetRawType<A0>(a_vm.get());
        }
        ~NativeFunction1() override;

        Stub _stub;  // 50
    };

    template <class Base, class R, class A0, class A1>
    class NativeFunction2 : public NF_util::NativeFunctionBase
    {
    public:
        using Stub = void*;

        NativeFunction2(const char* a_fnName, const char* a_className, Stub a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase(a_fnName, a_className, IsStatic<Base>::value, 2),
            _stub(a_callback)
        {
            AutoMemContext context(kNativeFunctionContext);
            _retType = GetRawType<R>(a_vm.get());
            _descTable.entries[0].type = GetRawType<A0>(a_vm.get());
            _descTable.entries[1].type = GetRawType<A1>(a_vm.get());
        }
        ~NativeFunction2() override;

        Stub _stub;  // 50
    };

    // A function that returns to the script later: the callback only says whether the work was started.
    template <class Base, class R, class A0>
    class NativeLatentFunction1 : public NativeFunction1<Base, bool, A0>
    {
    public:
        NativeLatentFunction1(const char* a_fnName, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunction1<Base, bool, A0>(a_fnName, a_className, a_callback, a_vm)
        {
            this->_retType = GetRawType<R>(a_vm.get());
            this->_isLatent = true;
        }
        ~NativeLatentFunction1() override;
    };
}
