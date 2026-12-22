#pragma once
#include "SP/cPropertyList.h"
namespace SP { class cPropertyList; }
#include "EA/AutoRefCount_SP__cPropertyList_.h"
// Generated from App1.pdb TPI stream - type_index=0x265ab, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPropertyInfo_int_
    {
    public:
        cPropertyInfo_int_(const SP::cPropertyInfo_int_ *);
        cPropertyInfo_int_();
        cPropertyInfo_int_(SP::cPropertyList *, unsigned int, int);
        cPropertyInfo_int_(unsigned int, unsigned int, int);
        cPropertyInfo_int_(unsigned int, unsigned int, unsigned int, int);
        const int * GetValue();
        bool8 Update();
        int mValue;  // 0x0
    protected:
        void Set(SP::cPropertyList *);
        EA::AutoRefCount_SP__cPropertyList_ mPropertyList;  // 0x4
        unsigned int mPropertyID;  // 0x8
        unsigned int mModCount;  // 0xc
    public:
        ~cPropertyInfo_int_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPropertyInfo_int_) == 0x10, "SP::cPropertyInfo_int_ size mismatch vs pre-release PDB");
}
