#pragma once
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/COM/IUnknown32.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b86e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICommandGenerator : public EA::COM::IUnknown32
    {
    public:
        enum __unnamed {
            kIID = 193996063,
        };
        virtual bool8 Init() = 0;
        virtual bool8 Shutdown() = 0;
        virtual bool8 CommandRegistered(unsigned int, const eastl::basic_string_wchar_t_eastl__allocator_ *, const eastl::basic_string_wchar_t_eastl__allocator_ *) = 0;
        virtual bool8 CommandUnregistered(unsigned int, const eastl::basic_string_wchar_t_eastl__allocator_ *, const eastl::basic_string_wchar_t_eastl__allocator_ *) = 0;
        cICommandGenerator(const SP::cICommandGenerator *);
        cICommandGenerator();
        virtual ~cICommandGenerator();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cICommandGenerator) == 0x4, "SP::cICommandGenerator size mismatch vs pre-release PDB");
}
