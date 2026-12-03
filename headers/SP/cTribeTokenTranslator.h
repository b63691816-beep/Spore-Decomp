#pragma once
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class fixed_string_wchar_t_16_1_; }
#include "SP/cGameTokenTranslator.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_string_wchar_t_16_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d3b8, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureBase;
}
namespace SP {
    class cSpeciesProfile;
}
namespace SP {
    class cTribe;
}

namespace SP {
    class cTribeTokenTranslator : public SP::cGameTokenTranslator
    {
    public:
        cTribeTokenTranslator(const SP::cTribeTokenTranslator *);
        cTribeTokenTranslator();
        virtual ~cTribeTokenTranslator();
        virtual bool8 TranslateToken(const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void OnLocaleChange(const eastl::fixed_string_wchar_t_16_1_ *);
        void SetAttackResults(int, int);
        void SetCreature(SP::cSPCreatureBase *);
        void SetAmount(int);
        void SetSpecies(const SP::cSpeciesProfile *);
        void SetTribe(SP::cTribe *);
        void SetMaxPopulation(int);
    private:
        int mYoursKilled;  // 0xc
        int mTheirsKilled;  // 0x10
        int mAmount;  // 0x14
        int mMaxPopulation;  // 0x18
        SP::cSPCreatureBase * mpCreature;  // 0x1c
        const SP::cSpeciesProfile * mpProfile;  // 0x20
        SP::cTribe * mpTribe;  // 0x24
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribeTokenTranslator) == 0x28, "SP::cTribeTokenTranslator size mismatch vs pre-release PDB");
}
