#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cICommandParameterSet; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "SP/cICommandGenerator.h"
#include "EA/AutoRefCount_SP__cCommandParameterSet_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b860, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStringCommandGenerator : public SP::cICommandGenerator, public EA::RefCountTemplate_int_
    {
    public:
        cStringCommandGenerator(const SP::cStringCommandGenerator *);
        cStringCommandGenerator();
        virtual ~cStringCommandGenerator();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual bool8 CommandRegistered(unsigned int, const eastl::basic_string_wchar_t_eastl__allocator_ *, const eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual bool8 CommandUnregistered(unsigned int, const eastl::basic_string_wchar_t_eastl__allocator_ *, const eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual int ExecuteCommand(const eastl::basic_string_wchar_t_eastl__allocator_ *, SP::cICommandParameterSet *);
        virtual bool8 ConvertStringToCommand(const eastl::basic_string_wchar_t_eastl__allocator_ *, unsigned int *, SP::cICommandParameterSet * *);
        virtual bool8 ConvertCommandToString(unsigned int, SP::cICommandParameterSet *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual bool8 ConvertCommandOutputToString(SP::cICommandParameterSet *, eastl::basic_string_wchar_t_eastl__allocator_ *);
    protected:
        void ConvertStringToArgumentString(const eastl::basic_string_wchar_t_eastl__allocator_ *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        void ClearEmptyParameterSetData();
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mStringArray;  // 0xc
        EA::AutoRefCount_SP__cCommandParameterSet_ mpEmptyParameterSetOutput;  // 0x1c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cStringCommandGenerator) == 0x20, "SP::cStringCommandGenerator size mismatch vs pre-release PDB");
}
