#pragma once
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d67f, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUICredits
    {
    public:
        cSPUICredits(const SP::cSPUICredits *);
        cSPUICredits();
        ~cSPUICredits();
        void Init();
        void Shutdown();
        void LoadNamesFromProp();
        wchar_t * GetName(unsigned short);
        unsigned short GetNumNames();
    private:
        EA::AutoRefCount_SP__cPropertyList_ mCreditNamesProperties;  // 0x0
        int mNumCreditNames;  // 0x4
        eastl::basic_string_wchar_t_eastl__allocator_ * mCreditNames;  // 0x8
        eastl::basic_string_wchar_t_eastl__allocator_ mReturnString;  // 0xc
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUICredits) == 0x1c, "SP::cSPUICredits size mismatch vs pre-release PDB");
}
