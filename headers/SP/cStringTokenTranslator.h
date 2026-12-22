#pragma once
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class fixed_string_wchar_t_16_1_; }
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_string_wchar_t_16_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d35b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStringTokenTranslator : public EA::RefCountVTemplate_int_
    {
    public:
        cStringTokenTranslator(const SP::cStringTokenTranslator *);
        cStringTokenTranslator();
        virtual ~cStringTokenTranslator();
        virtual bool8 TranslateToken(const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *) = 0;
        virtual void OnLocaleChange(const eastl::fixed_string_wchar_t_16_1_ *) = 0;
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cStringTokenTranslator) == 0x8, "SP::cStringTokenTranslator size mismatch vs pre-release PDB");
}
