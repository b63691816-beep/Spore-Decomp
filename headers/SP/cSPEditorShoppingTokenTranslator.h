#pragma once
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class fixed_string_wchar_t_16_1_; }
#include "SP/cStringTokenTranslator.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_string_wchar_t_16_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3bd4d, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorShoppingTokenTranslator : public SP::cStringTokenTranslator
    {
    public:
        cSPEditorShoppingTokenTranslator(const SP::cSPEditorShoppingTokenTranslator *);
        cSPEditorShoppingTokenTranslator();
        virtual ~cSPEditorShoppingTokenTranslator();
        virtual bool8 TranslateToken(const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void OnLocaleChange(const eastl::fixed_string_wchar_t_16_1_ *);
        void SetModelName(const wchar_t *);
        void SetUserName(const wchar_t *);
        void SetNumItems(unsigned int);
        void SetNumFilteredItems(unsigned int);
        void SetNumInvalidItems(unsigned int);
        void SetDayOfWeek(const wchar_t *);
        void SetSeconds(unsigned int);
        void SetMinutes(unsigned int);
        void SetHours(unsigned int);
        void SetMonth(unsigned int);
        void SetDay(unsigned int);
        void SetYear(const wchar_t *);
        static bool8 GetTimeString(int64, eastl::basic_string_wchar_t_eastl__allocator_ *);
    private:
        eastl::basic_string_wchar_t_eastl__allocator_ mModelName;  // 0x8
        eastl::basic_string_wchar_t_eastl__allocator_ mUserName;  // 0x18
        unsigned int numItems;  // 0x28
        unsigned int numFilteredItems;  // 0x2c
        unsigned int numInvalidItems;  // 0x30
        const wchar_t * mDayOfWeek;  // 0x34
        unsigned int mSeconds;  // 0x38
        unsigned int mMinutes;  // 0x3c
        unsigned int mHours;  // 0x40
        unsigned int mMonth;  // 0x44
        unsigned int mDay;  // 0x48
        const wchar_t * mYear;  // 0x4c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorShoppingTokenTranslator) == 0x50, "SP::cSPEditorShoppingTokenTranslator size mismatch vs pre-release PDB");
}
