#pragma once
#include "SP/cPropertyList.h"
namespace SP { class cPropertyList; }
#include "EA/AutoRefCount_SP__cPropertyList_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f4c5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPropertyInfo_bool_
    {
    public:
        cPropertyInfo_bool_(const SP::cPropertyInfo_bool_ *);
        cPropertyInfo_bool_();
        cPropertyInfo_bool_(SP::cPropertyList *, unsigned int, bool8);
        cPropertyInfo_bool_(unsigned int, unsigned int, bool8);
        cPropertyInfo_bool_(unsigned int, unsigned int, unsigned int, bool8);
        const bool8 * GetValue();
        bool8 Update();
        bool8 mValue;  // 0x0
    protected:
        void Set(SP::cPropertyList *);
        EA::AutoRefCount_SP__cPropertyList_ mPropertyList;  // 0x4
        unsigned int mPropertyID;  // 0x8
        unsigned int mModCount;  // 0xc
    public:
        ~cPropertyInfo_bool_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPropertyInfo_bool_) == 0x10, "SP::cPropertyInfo_bool_ size mismatch vs pre-release PDB");
}
