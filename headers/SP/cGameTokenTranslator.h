#pragma once
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class fixed_string_wchar_t_16_1_; }
#include "SP/cStringTokenTranslator.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_string_wchar_t_16_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d3a6, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameTokenTranslator : public SP::cStringTokenTranslator
    {
    public:
        cGameTokenTranslator(const SP::cGameTokenTranslator *);
        cGameTokenTranslator();
        virtual ~cGameTokenTranslator();
        virtual bool8 TranslateToken(const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void OnLocaleChange(const eastl::fixed_string_wchar_t_16_1_ *);
    protected:
        EA::AutoRefCount_SP__cPropertyList_ mPropList;  // 0x8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameTokenTranslator) == 0xc, "SP::cGameTokenTranslator size mismatch vs pre-release PDB");
}
