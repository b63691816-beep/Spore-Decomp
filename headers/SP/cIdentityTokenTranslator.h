#pragma once
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class fixed_string_wchar_t_16_1_; }
#include "SP/cStringTokenTranslator.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_string_wchar_t_16_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x2d345, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPIdentity;
}

namespace SP {
    class cIdentityTokenTranslator : public SP::cStringTokenTranslator
    {
    public:
        cIdentityTokenTranslator(const SP::cIdentityTokenTranslator *);
        cIdentityTokenTranslator();
        virtual ~cIdentityTokenTranslator();
        virtual bool8 TranslateToken(const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void OnLocaleChange(const eastl::fixed_string_wchar_t_16_1_ *);
        void SetIDColorName(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        void SetIDSpeciesName(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        const SP::cSPIdentity * SetIDPlayerEntity(const SP::cSPIdentity *);
        const SP::cSPIdentity * SetIDNPC0Entity(const SP::cSPIdentity *);
        const SP::cSPIdentity * SetIDNPC1Entity(const SP::cSPIdentity *);
    protected:
        eastl::basic_string_wchar_t_eastl__allocator_ mIDColorName;  // 0x8
        eastl::basic_string_wchar_t_eastl__allocator_ mIDSpeciesName;  // 0x18
        const SP::cSPIdentity * mpIDPlayerEntity;  // 0x28
        const SP::cSPIdentity * mpIDNPC0Entity;  // 0x2c
        const SP::cSPIdentity * mpIDNPC1Entity;  // 0x30
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIdentityTokenTranslator) == 0x34, "SP::cIdentityTokenTranslator size mismatch vs pre-release PDB");
}
