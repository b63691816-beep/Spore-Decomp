#pragma once
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class fixed_string_wchar_t_16_1_; }
#include "SP/cStringTokenTranslator.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_string_wchar_t_16_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3b064, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEditorsTokenTranslator : public SP::cStringTokenTranslator
    {
    public:
        cEditorsTokenTranslator(const SP::cEditorsTokenTranslator *);
        cEditorsTokenTranslator();
        virtual ~cEditorsTokenTranslator();
        virtual bool8 TranslateToken(const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void OnLocaleChange(const eastl::fixed_string_wchar_t_16_1_ *);
        void SetAmount(unsigned int);
        void SetOldModelName(const wchar_t *);
        void SetNewModelName(const wchar_t *);
        const wchar_t * GetOldModelName();
        const wchar_t * GetNewModelName();
        void SetUserName(const wchar_t *);
        void SetYear(const wchar_t *);
        void SetMonth(const wchar_t *);
        void SetDayOfMonth(const wchar_t *);
        void SetTime(const wchar_t *);
        void SetAnimatedGIFNamePrefix(const wchar_t *);
    private:
        unsigned int mAmount;  // 0x8
        eastl::basic_string_wchar_t_eastl__allocator_ mOldModelName;  // 0xc
        eastl::basic_string_wchar_t_eastl__allocator_ mNewModelName;  // 0x1c
        eastl::basic_string_wchar_t_eastl__allocator_ mUserName;  // 0x2c
        const wchar_t * mYear;  // 0x3c
        const wchar_t * mMonth;  // 0x40
        const wchar_t * mDayOfMonth;  // 0x44
        const wchar_t * mTime;  // 0x48
        const wchar_t * mAnimatedGIFNamePrefix;  // 0x4c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEditorsTokenTranslator) == 0x50, "SP::cEditorsTokenTranslator size mismatch vs pre-release PDB");
}
