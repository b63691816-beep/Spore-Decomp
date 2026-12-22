#pragma once
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class fixed_string_wchar_t_16_1_; }
#include "SP/cGameTokenTranslator.h"
#include "EA/AutoRefCount_SP__cCivTokenTranslator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_string_wchar_t_16_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f8af, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCity;
}
namespace SP {
    class cGameData;
}

namespace SP {
    class cCivTokenTranslator : public SP::cGameTokenTranslator
    {
    public:
        static const int kNumOffers;  // static const/member (value not captured)
        cCivTokenTranslator(const SP::cCivTokenTranslator *);
        cCivTokenTranslator();
        virtual ~cCivTokenTranslator();
        virtual bool8 TranslateToken(const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void OnLocaleChange(const eastl::fixed_string_wchar_t_16_1_ *);
        static EA::AutoRefCount_SP__cCivTokenTranslator_ spInstance;  // static const/member (value not captured)
        static SP::cCivTokenTranslator * Instance();
        static void Init();
        static void Shutdown();
        const SP::cGameData * SetSource(const SP::cGameData *);
        const SP::cCity * SetTargetCity(const SP::cCity *);
        int SetOffer(int, int);
        int GetOffer(int);
        void SetCurrencyNumber(int);
    protected:
        const SP::cGameData * mpSource;  // 0xc
        const SP::cCity * mpTargetCity;  // 0x10
        int mOffers[5];  // 0x14  (was [20] in PDB dump: dim was bytes, sizeof(int)=4)
        int mCurrencyNumber;  // 0x28
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCivTokenTranslator) == 0x2c, "SP::cCivTokenTranslator size mismatch vs pre-release PDB");
}
