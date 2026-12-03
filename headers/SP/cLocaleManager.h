#pragma once
namespace EA { class AppCommandLine; }
namespace SP { class cStringDetokenizer; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class fixed_string_wchar_t_16_1_; }
namespace eastl { class list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_; }
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_string_wchar_t_16_1_.h"
#include "eastl/list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d89b, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStringManager;
}

namespace SP {
    class cLocaleManager : public EA::RefCountVTemplate_int_
    {
    public:
        static const unsigned int kLocaleChangeMessageId;  // static const/member (value not captured)
        cLocaleManager(const SP::cLocaleManager *);
        cLocaleManager();
        virtual ~cLocaleManager();
        bool8 Init(const EA::AppCommandLine *, const wchar_t *);
        bool8 Shutdown();
        bool8 SetLocale(const eastl::fixed_string_wchar_t_16_1_ *);
        const eastl::fixed_string_wchar_t_16_1_ * GetLocale();
        bool8 SetGameLanguage(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        const wchar_t * GetGameLanguage();
        SP::cStringDetokenizer * StringDetokenizer();
        bool8 Test();
    protected:
        bool8 HasLocaleResources(const eastl::fixed_string_wchar_t_16_1_ *);
        bool8 GetLocaleDatabaseList(const eastl::fixed_string_wchar_t_16_1_ *, eastl::list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_ *);
        unsigned int GetLoadedLocaleResourcesList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, eastl::list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_ *);
        bool8 RegisterLocaleDatabases(const eastl::fixed_string_wchar_t_16_1_ *);
        void NotifyLocaleChange(const eastl::fixed_string_wchar_t_16_1_ *);
        bool8 mbInit;  // 0x8
        eastl::fixed_string_wchar_t_16_1_ mLocaleId;  // 0xc
        eastl::basic_string_wchar_t_eastl__allocator_ mDDFListName;  // 0x40
        SP::cStringManager * mpStringManager;  // 0x50
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLocaleManager) == 0x54, "SP::cLocaleManager size mismatch vs pre-release PDB");
}
